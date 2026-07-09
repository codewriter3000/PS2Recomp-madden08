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

// Function: FUN_0035b118
// Address: 0x35b118 - 0x35b174
void FUN_0035b118_0x35b118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035b118_0x35b118");
#endif

    switch (ctx->pc) {
        case 0x35b140u: goto label_35b140;
        case 0x35b14cu: goto label_35b14c;
        case 0x35b160u: goto label_35b160;
        default: break;
    }

    ctx->pc = 0x35b118u;

    // 0x35b118: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35b118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35b11c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35b11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35b120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35b120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35b124: 0x24429ae8  addiu       $v0, $v0, -0x6518
    ctx->pc = 0x35b124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941416));
    // 0x35b128: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35b128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35b12c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35b12cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35b130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35b134: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35b134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b138: 0xc0d6c78  jal         func_35B1E0
    ctx->pc = 0x35B138u;
    SET_GPR_U32(ctx, 31, 0x35B140u);
    ctx->pc = 0x35B13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B138u;
    // 0x35b13c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B1E0u, 0x35B138u, 0x35B140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B140u;
label_35b140:
    // 0x35b140: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35b140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b144: 0xc0dcec6  jal         func_373B18
    ctx->pc = 0x35B144u;
    SET_GPR_U32(ctx, 31, 0x35B14Cu);
    ctx->pc = 0x35B148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B144u;
    // 0x35b148: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373B18u, 0x35B144u, 0x35B14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B14Cu;
label_35b14c:
    // 0x35b14c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x35b14cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x35b150: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35B150u;
    {
        const bool branch_taken_0x35b150 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B150u;
        // 0x35b154: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b150) {
            ctx->pc = 0x35B164u;
            goto label_35b164;
        }
    }
    ctx->pc = 0x35B158u;
    // 0x35b158: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35B158u;
    SET_GPR_U32(ctx, 31, 0x35B160u);
    ctx->pc = 0x35B15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B158u;
    // 0x35b15c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35B158u, 0x35B160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B160u;
label_35b160:
    // 0x35b160: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35b160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35b164:
    // 0x35b164: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35b164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35b168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35b168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35b16c: 0x3e00008  jr          $ra
    ctx->pc = 0x35B16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B16Cu;
        // 0x35b170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B174u;
}
