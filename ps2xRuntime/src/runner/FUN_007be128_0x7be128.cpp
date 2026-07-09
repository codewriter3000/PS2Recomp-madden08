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

// Function: FUN_007be128
// Address: 0x7be128 - 0x7be178
void FUN_007be128_0x7be128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007be128_0x7be128");
#endif

    switch (ctx->pc) {
        case 0x7be144u: goto label_7be144;
        case 0x7be164u: goto label_7be164;
        default: break;
    }

    ctx->pc = 0x7be128u;

    // 0x7be128: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7be128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7be12c: 0x93821bb8  lbu         $v0, 0x1BB8($gp)
    ctx->pc = 0x7be12cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7096)));
    // 0x7be130: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7be130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7be134: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7BE134u;
    {
        const bool branch_taken_0x7be134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BE138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE134u;
        // 0x7be138: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be134) {
            ctx->pc = 0x7BE154u;
            goto label_7be154;
        }
    }
    ctx->pc = 0x7BE13Cu;
    // 0x7be13c: 0xc1efc84  jal         func_7BF210
    ctx->pc = 0x7BE13Cu;
    SET_GPR_U32(ctx, 31, 0x7BE144u);
    ctx->pc = 0x7BF210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF210u, 0x7BE13Cu, 0x7BE144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE144u;
label_7be144:
    // 0x7be144: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7be144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7be148: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7be148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be14c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7BE14Cu;
    {
        const bool branch_taken_0x7be14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE14Cu;
        // 0x7be150: 0xa3831bb8  sb          $v1, 0x1BB8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7096), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be14c) {
            ctx->pc = 0x7BE15Cu;
            goto label_7be15c;
        }
    }
    ctx->pc = 0x7BE154u;
label_7be154:
    // 0x7be154: 0x3c10000e  lui         $s0, 0xE
    ctx->pc = 0x7be154u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)14 << 16));
    // 0x7be158: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x7be158u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_7be15c:
    // 0x7be15c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BE15Cu;
    SET_GPR_U32(ctx, 31, 0x7BE164u);
    ctx->pc = 0x7BE160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE15Cu;
    // 0x7be160: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BE15Cu, 0x7BE164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE164u;
label_7be164:
    // 0x7be164: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7be164u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7be168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7be16c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7be16cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7be170: 0x3e00008  jr          $ra
    ctx->pc = 0x7BE170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BE174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE170u;
        // 0x7be174: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BE178u;
}
