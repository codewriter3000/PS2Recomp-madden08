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

// Function: sub_0066EEA8
// Address: 0x66eea8 - 0x66ef10
void sub_0066EEA8_0x66eea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066EEA8_0x66eea8");
#endif

    switch (ctx->pc) {
        case 0x66eed0u: goto label_66eed0;
        case 0x66eedcu: goto label_66eedc;
        case 0x66eee8u: goto label_66eee8;
        default: break;
    }

    ctx->pc = 0x66eea8u;

    // 0x66eea8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66eea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66eeac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66eeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66eeb0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66eeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x66eeb4: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x66eeb4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x66eeb8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66eeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66eebc: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x66eebcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66eec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66eec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66eec4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x66eec4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x66eec8: 0x3c057fff  lui         $a1, 0x7FFF
    ctx->pc = 0x66eec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
    // 0x66eecc: 0x0  nop
    ctx->pc = 0x66eeccu;
    // NOP
label_66eed0:
    // 0x66eed0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66eed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66eed4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x66EED4u;
    SET_GPR_U32(ctx, 31, 0x66EEDCu);
    ctx->pc = 0x66EED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EED4u;
    // 0x66eed8: 0x34a5fffa  ori         $a1, $a1, 0xFFFA (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x66EED4u, 0x66EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EEDCu;
label_66eedc:
    // 0x66eedc: 0x518024  and         $s0, $v0, $s1
    ctx->pc = 0x66eedcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x66eee0: 0xc19bcb4  jal         func_66F2D0
    ctx->pc = 0x66EEE0u;
    SET_GPR_U32(ctx, 31, 0x66EEE8u);
    ctx->pc = 0x66EEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EEE0u;
    // 0x66eee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F2D0u, 0x66EEE0u, 0x66EEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EEE8u;
label_66eee8:
    // 0x66eee8: 0x1452fff9  bne         $v0, $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x66EEE8u;
    {
        const bool branch_taken_0x66eee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x66EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EEE8u;
        // 0x66eeec: 0x3c057fff  lui         $a1, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eee8) {
            ctx->pc = 0x66EED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66eed0;
        }
    }
    ctx->pc = 0x66EEF0u;
    // 0x66eef0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66eef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66eef4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66eef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66eef8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66eef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66eefc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66eefcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66ef00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66ef00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66ef04: 0x3e00008  jr          $ra
    ctx->pc = 0x66EF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66EF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EF04u;
        // 0x66ef08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66EF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66EF0Cu;
    // 0x66ef0c: 0x0  nop
    ctx->pc = 0x66ef0cu;
    // NOP
}
