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

// Function: sub_00745140
// Address: 0x745140 - 0x7451a8
void sub_00745140_0x745140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00745140_0x745140");
#endif

    switch (ctx->pc) {
        case 0x745170u: goto label_745170;
        case 0x745180u: goto label_745180;
        case 0x745190u: goto label_745190;
        default: break;
    }

    ctx->pc = 0x745140u;

    // 0x745140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x745140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x745144: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x745144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x745148: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x745148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x74514c: 0x2442b030  addiu       $v0, $v0, -0x4FD0
    ctx->pc = 0x74514cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946864));
    // 0x745150: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x745150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x745154: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x745154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x745158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74515c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x74515cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745160: 0x3c050074  lui         $a1, 0x74
    ctx->pc = 0x745160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x745164: 0xae0200f0  sw          $v0, 0xF0($s0)
    ctx->pc = 0x745164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
    // 0x745168: 0xc1d0cc4  jal         func_743310
    ctx->pc = 0x745168u;
    SET_GPR_U32(ctx, 31, 0x745170u);
    ctx->pc = 0x74516Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745168u;
    // 0x74516c: 0x24a557e0  addiu       $a1, $a1, 0x57E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743310u, 0x745168u, 0x745170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745170u;
label_745170:
    // 0x745170: 0x3c050074  lui         $a1, 0x74
    ctx->pc = 0x745170u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x745174: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x745174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745178: 0xc1d0ca0  jal         func_743280
    ctx->pc = 0x745178u;
    SET_GPR_U32(ctx, 31, 0x745180u);
    ctx->pc = 0x74517Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745178u;
    // 0x74517c: 0x24a556e0  addiu       $a1, $a1, 0x56E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743280u, 0x745178u, 0x745180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745180u;
label_745180:
    // 0x745180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x745180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745184: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x745184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745188: 0xc1d0cf8  jal         func_7433E0
    ctx->pc = 0x745188u;
    SET_GPR_U32(ctx, 31, 0x745190u);
    ctx->pc = 0x74518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745188u;
    // 0x74518c: 0xaf80cd8c  sw          $zero, -0x3274($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954380), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7433E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7433E0u, 0x745188u, 0x745190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745190u;
label_745190:
    // 0x745190: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x745190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x745194: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x745194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x745198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x745198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74519c: 0x3e00008  jr          $ra
    ctx->pc = 0x74519Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7451A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74519Cu;
        // 0x7451a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74519Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7451A4u;
    // 0x7451a4: 0x0  nop
    ctx->pc = 0x7451a4u;
    // NOP
}
