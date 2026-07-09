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

// Function: sub_002049C0
// Address: 0x2049c0 - 0x204a08
void sub_002049C0_0x2049c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002049C0_0x2049c0");
#endif

    switch (ctx->pc) {
        case 0x2049d4u: goto label_2049d4;
        case 0x2049e4u: goto label_2049e4;
        case 0x2049f4u: goto label_2049f4;
        default: break;
    }

    ctx->pc = 0x2049c0u;

    // 0x2049c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2049c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2049c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2049c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2049c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2049c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2049cc: 0xc081282  jal         func_204A08
    ctx->pc = 0x2049CCu;
    SET_GPR_U32(ctx, 31, 0x2049D4u);
    ctx->pc = 0x2049D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2049CCu;
    // 0x2049d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204A08u, 0x2049CCu, 0x2049D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2049D4u;
label_2049d4:
    // 0x2049d4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2049D4u;
    {
        const bool branch_taken_0x2049d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2049d4) {
            ctx->pc = 0x2049D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2049D4u;
            // 0x2049d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2049F8u;
            goto label_2049f8;
        }
    }
    ctx->pc = 0x2049DCu;
    // 0x2049dc: 0xc081290  jal         func_204A40
    ctx->pc = 0x2049DCu;
    SET_GPR_U32(ctx, 31, 0x2049E4u);
    ctx->pc = 0x2049E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2049DCu;
    // 0x2049e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204A40u, 0x2049DCu, 0x2049E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2049E4u;
label_2049e4:
    // 0x2049e4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2049E4u;
    {
        const bool branch_taken_0x2049e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2049e4) {
            ctx->pc = 0x2049E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2049E4u;
            // 0x2049e8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2049F8u;
            goto label_2049f8;
        }
    }
    ctx->pc = 0x2049ECu;
    // 0x2049ec: 0xc0812b0  jal         func_204AC0
    ctx->pc = 0x2049ECu;
    SET_GPR_U32(ctx, 31, 0x2049F4u);
    ctx->pc = 0x2049F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2049ECu;
    // 0x2049f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204AC0u, 0x2049ECu, 0x2049F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2049F4u;
label_2049f4:
    // 0x2049f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2049f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2049f8:
    // 0x2049f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2049f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2049fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2049FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2049FCu;
        // 0x204a00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2049FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204A04u;
    // 0x204a04: 0x0  nop
    ctx->pc = 0x204a04u;
    // NOP
}
