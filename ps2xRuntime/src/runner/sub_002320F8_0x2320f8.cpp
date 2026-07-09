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

// Function: sub_002320F8
// Address: 0x2320f8 - 0x232160
void sub_002320F8_0x2320f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002320F8_0x2320f8");
#endif

    switch (ctx->pc) {
        case 0x232128u: goto label_232128;
        case 0x232148u: goto label_232148;
        default: break;
    }

    ctx->pc = 0x2320f8u;

    // 0x2320f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2320f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2320fc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2320fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x232100: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x232100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x232104: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x232104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232108: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x232108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23210c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23210cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232110: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x232114: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x232114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232118: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x232118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x23211c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x23211cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x232120: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x232120u;
    SET_GPR_U32(ctx, 31, 0x232128u);
    ctx->pc = 0x232124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232120u;
    // 0x232124: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x232120u, 0x232128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232128u;
label_232128:
    // 0x232128: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x232128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23212c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23212cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232130: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x232130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232134: 0xaf90dcb8  sw          $s0, -0x2348($gp)
    ctx->pc = 0x232134u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958264), GPR_U32(ctx, 16));
    // 0x232138: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x232138u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x23213c: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x23213cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x232140: 0xc087700  jal         func_21DC00
    ctx->pc = 0x232140u;
    SET_GPR_U32(ctx, 31, 0x232148u);
    ctx->pc = 0x232144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232140u;
    // 0x232144: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DC00u, 0x232140u, 0x232148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232148u;
label_232148:
    // 0x232148: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x232148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23214c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23214cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232150: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232154: 0x3e00008  jr          $ra
    ctx->pc = 0x232154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232154u;
        // 0x232158: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23215Cu;
    // 0x23215c: 0x0  nop
    ctx->pc = 0x23215cu;
    // NOP
}
