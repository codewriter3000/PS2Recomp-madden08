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

// Function: sub_006E4210
// Address: 0x6e4210 - 0x6e4260
void sub_006E4210_0x6e4210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E4210_0x6e4210");
#endif

    switch (ctx->pc) {
        case 0x6e4230u: goto label_6e4230;
        case 0x6e4248u: goto label_6e4248;
        default: break;
    }

    ctx->pc = 0x6e4210u;

    // 0x6e4210: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e4210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e4214: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e4214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e4218: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e4218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e421c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e421cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e4220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e4224: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x6e4224u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6e4228: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E4228u;
    SET_GPR_U32(ctx, 31, 0x6E4230u);
    ctx->pc = 0x6E422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4228u;
    // 0x6e422c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E4228u, 0x6E4230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4230u;
label_6e4230:
    // 0x6e4230: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x6e4230u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x6e4234: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6e4234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4238: 0x103403  sra         $a2, $s0, 16
    ctx->pc = 0x6e4238u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 16));
    // 0x6e423c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e423cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4240: 0xc1fcc4a  jal         func_7F3128
    ctx->pc = 0x6E4240u;
    SET_GPR_U32(ctx, 31, 0x6E4248u);
    ctx->pc = 0x6E4244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4240u;
    // 0x6e4244: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3128u, 0x6E4240u, 0x6E4248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4248u;
label_6e4248:
    // 0x6e4248: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e4248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e424c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e424cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e4250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e4250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e4254: 0x3e00008  jr          $ra
    ctx->pc = 0x6E4254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E4258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4254u;
        // 0x6e4258: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E4254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E425Cu;
    // 0x6e425c: 0x0  nop
    ctx->pc = 0x6e425cu;
    // NOP
}
