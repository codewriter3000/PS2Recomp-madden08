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

// Function: sub_00695230
// Address: 0x695230 - 0x695288
void sub_00695230_0x695230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00695230_0x695230");
#endif

    switch (ctx->pc) {
        case 0x695254u: goto label_695254;
        case 0x695268u: goto label_695268;
        default: break;
    }

    ctx->pc = 0x695230u;

    // 0x695230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x695230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x695234: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x695234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x695238: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x695238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x69523c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69523cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695240: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x695240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x695244: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x695244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x695248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69524c: 0xc1b7f60  jal         func_6DFD80
    ctx->pc = 0x69524Cu;
    SET_GPR_U32(ctx, 31, 0x695254u);
    ctx->pc = 0x695250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69524Cu;
    // 0x695250: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFD80u, 0x69524Cu, 0x695254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695254u;
label_695254:
    // 0x695254: 0x118e00  sll         $s1, $s1, 24
    ctx->pc = 0x695254u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x695258: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x695258u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x69525c: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x69525cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x695260: 0xc1a51f6  jal         func_6947D8
    ctx->pc = 0x695260u;
    SET_GPR_U32(ctx, 31, 0x695268u);
    ctx->pc = 0x695264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695260u;
    // 0x695264: 0x113603  sra         $a2, $s1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6947D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6947D8u, 0x695260u, 0x695268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695268u;
label_695268:
    // 0x695268: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x695268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69526c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x69526cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x695270: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x695270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x695274: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x695274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x695278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x695278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69527c: 0x3e00008  jr          $ra
    ctx->pc = 0x69527Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x695280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69527Cu;
        // 0x695280: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69527Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x695284u;
    // 0x695284: 0x0  nop
    ctx->pc = 0x695284u;
    // NOP
}
