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

// Function: FUN_00471650
// Address: 0x471650 - 0x4716b0
void FUN_00471650_0x471650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00471650_0x471650");
#endif

    switch (ctx->pc) {
        case 0x471678u: goto label_471678;
        default: break;
    }

    ctx->pc = 0x471650u;

    // 0x471650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x471650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x471654: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x471654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x471658: 0x3c100085  lui         $s0, 0x85
    ctx->pc = 0x471658u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)133 << 16));
    // 0x47165c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x47165cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x471660: 0x8e0236a8  lw          $v0, 0x36A8($s0)
    ctx->pc = 0x471660u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8536A8u));
    // 0x471664: 0x261136a8  addiu       $s1, $s0, 0x36A8
    ctx->pc = 0x471664u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 13992));
    // 0x471668: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x471668u;
    {
        const bool branch_taken_0x471668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471668u;
        // 0x47166c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471668) {
            ctx->pc = 0x471678u;
            goto label_471678;
        }
    }
    ctx->pc = 0x471670u;
    // 0x471670: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x471670u;
    SET_GPR_U32(ctx, 31, 0x471678u);
    ctx->pc = 0x471674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471670u;
    // 0x471674: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x471670u, 0x471678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471678u;
label_471678:
    // 0x471678: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x471678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x47167c: 0xae0036a8  sw          $zero, 0x36A8($s0)
    ctx->pc = 0x47167cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13992), GPR_U32(ctx, 0));
    // 0x471680: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x471680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x471684: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x471684u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x471688: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x471688u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x47168c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x47168cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x471690: 0xaf8382c4  sw          $v1, -0x7D3C($gp)
    ctx->pc = 0x471690u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935236), GPR_U32(ctx, 3));
    // 0x471694: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x471694u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x471698: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x471698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47169c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x47169cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4716a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4716a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4716a4: 0xaf8082c8  sw          $zero, -0x7D38($gp)
    ctx->pc = 0x4716a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935240), GPR_U32(ctx, 0));
    // 0x4716a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4716A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4716ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4716A8u;
        // 0x4716ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4716A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4716B0u;
}
