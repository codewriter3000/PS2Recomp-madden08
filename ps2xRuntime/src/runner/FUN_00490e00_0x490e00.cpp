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

// Function: FUN_00490e00
// Address: 0x490e00 - 0x490e78
void FUN_00490e00_0x490e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00490e00_0x490e00");
#endif

    switch (ctx->pc) {
        case 0x490e30u: goto label_490e30;
        case 0x490e48u: goto label_490e48;
        default: break;
    }

    ctx->pc = 0x490e00u;

    // 0x490e00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x490e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x490e04: 0x8f8489f4  lw          $a0, -0x760C($gp)
    ctx->pc = 0x490e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x490e08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x490e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x490e0c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x490e0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x490e10: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x490e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490e14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x490e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x490e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x490e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x490e1c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x490e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x490e20: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x490E20u;
    {
        const bool branch_taken_0x490e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x490E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490E20u;
        // 0x490e24: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x490e20) {
            ctx->pc = 0x490E60u;
            goto label_490e60;
        }
    }
    ctx->pc = 0x490E28u;
    // 0x490e28: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x490e28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x490e2c: 0x0  nop
    ctx->pc = 0x490e2cu;
    // NOP
label_490e30:
    // 0x490e30: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x490e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x490e34: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x490e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x490e38: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x490E38u;
    {
        const bool branch_taken_0x490e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x490e38) {
            ctx->pc = 0x490E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x490E38u;
            // 0x490e3c: 0x8f8489f4  lw          $a0, -0x760C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x490E4Cu;
            goto label_490e4c;
        }
    }
    ctx->pc = 0x490E40u;
    // 0x490e40: 0xc124246  jal         func_490918
    ctx->pc = 0x490E40u;
    SET_GPR_U32(ctx, 31, 0x490E48u);
    ctx->pc = 0x490E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490E40u;
    // 0x490e44: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x490918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490918u, 0x490E40u, 0x490E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490E48u;
label_490e48:
    // 0x490e48: 0x8f8489f4  lw          $a0, -0x760C($gp)
    ctx->pc = 0x490e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
label_490e4c:
    // 0x490e4c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x490e4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x490e50: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x490e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x490e54: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x490e54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x490e58: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x490E58u;
    {
        const bool branch_taken_0x490e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x490E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490E58u;
        // 0x490e5c: 0x26310064  addiu       $s1, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490e58) {
            ctx->pc = 0x490E30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490e30;
        }
    }
    ctx->pc = 0x490E60u;
label_490e60:
    // 0x490e60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x490e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x490e64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x490e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x490e68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x490e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x490e6c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x490e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x490e70: 0x3e00008  jr          $ra
    ctx->pc = 0x490E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490E70u;
        // 0x490e74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490E78u;
}
