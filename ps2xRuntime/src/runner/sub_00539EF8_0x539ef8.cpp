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

// Function: sub_00539EF8
// Address: 0x539ef8 - 0x539f78
void sub_00539EF8_0x539ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00539EF8_0x539ef8");
#endif

    switch (ctx->pc) {
        case 0x539f28u: goto label_539f28;
        case 0x539f40u: goto label_539f40;
        case 0x539f54u: goto label_539f54;
        default: break;
    }

    ctx->pc = 0x539ef8u;

    // 0x539ef8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x539ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x539efc: 0x8f828df4  lw          $v0, -0x720C($gp)
    ctx->pc = 0x539efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x539f00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x539f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x539f04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x539f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x539f08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x539f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x539f0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x539f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x539f10: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x539f10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x539f14: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x539F14u;
    {
        const bool branch_taken_0x539f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x539F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539F14u;
        // 0x539f18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539f14) {
            ctx->pc = 0x539F5Cu;
            goto label_539f5c;
        }
    }
    ctx->pc = 0x539F1Cu;
    // 0x539f1c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x539f1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539f20: 0x8f828df4  lw          $v0, -0x720C($gp)
    ctx->pc = 0x539f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x539f24: 0x0  nop
    ctx->pc = 0x539f24u;
    // NOP
label_539f28:
    // 0x539f28: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x539f28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x539f2c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x539f2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x539f30: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x539f30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x539f34: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x539f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x539f38: 0xc123ec0  jal         func_48FB00
    ctx->pc = 0x539F38u;
    SET_GPR_U32(ctx, 31, 0x539F40u);
    ctx->pc = 0x539F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539F38u;
    // 0x539f3c: 0x26520e40  addiu       $s2, $s2, 0xE40 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 3648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB00u, 0x539F38u, 0x539F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539F40u;
label_539f40:
    // 0x539f40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x539f40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539f44: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x539f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x539f48: 0x26050e08  addiu       $a1, $s0, 0xE08
    ctx->pc = 0x539f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3592));
    // 0x539f4c: 0xc12e10e  jal         func_4B8438
    ctx->pc = 0x539F4Cu;
    SET_GPR_U32(ctx, 31, 0x539F54u);
    ctx->pc = 0x539F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539F4Cu;
    // 0x539f50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8438u, 0x539F4Cu, 0x539F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539F54u;
label_539f54:
    // 0x539f54: 0x1620fff4  bnez        $s1, . + 4 + (-0xC << 2)
    ctx->pc = 0x539F54u;
    {
        const bool branch_taken_0x539f54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x539F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539F54u;
        // 0x539f58: 0x8f828df4  lw          $v0, -0x720C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539f54) {
            ctx->pc = 0x539F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_539f28;
        }
    }
    ctx->pc = 0x539F5Cu;
label_539f5c:
    // 0x539f5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x539f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x539f60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x539f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x539f64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x539f64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x539f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x539f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x539f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x539F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x539F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539F6Cu;
        // 0x539f70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x539F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x539F74u;
    // 0x539f74: 0x0  nop
    ctx->pc = 0x539f74u;
    // NOP
}
