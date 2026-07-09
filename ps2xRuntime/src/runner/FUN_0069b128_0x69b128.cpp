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

// Function: FUN_0069b128
// Address: 0x69b128 - 0x69b178
void FUN_0069b128_0x69b128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069b128_0x69b128");
#endif

    switch (ctx->pc) {
        case 0x69b148u: goto label_69b148;
        case 0x69b160u: goto label_69b160;
        default: break;
    }

    ctx->pc = 0x69b128u;

    // 0x69b128: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x69b128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x69b12c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69b12cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69b130: 0x8c62bb08  lw          $v0, -0x44F8($v1)
    ctx->pc = 0x69b130u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86BB08u));
    // 0x69b134: 0x2464bb08  addiu       $a0, $v1, -0x44F8
    ctx->pc = 0x69b134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949640));
    // 0x69b138: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69B138u;
    {
        const bool branch_taken_0x69b138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B138u;
        // 0x69b13c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b138) {
            ctx->pc = 0x69B148u;
            goto label_69b148;
        }
    }
    ctx->pc = 0x69B140u;
    // 0x69b140: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x69B140u;
    SET_GPR_U32(ctx, 31, 0x69B148u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x69B140u, 0x69B148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B148u;
label_69b148:
    // 0x69b148: 0x9382b254  lbu         $v0, -0x4DAC($gp)
    ctx->pc = 0x69b148u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947412)));
    // 0x69b14c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69B14Cu;
    {
        const bool branch_taken_0x69b14c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B14Cu;
        // 0x69b150: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b14c) {
            ctx->pc = 0x69B164u;
            goto label_69b164;
        }
    }
    ctx->pc = 0x69B154u;
    // 0x69b154: 0x3c054f54  lui         $a1, 0x4F54
    ctx->pc = 0x69b154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20308 << 16));
    // 0x69b158: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x69B158u;
    SET_GPR_U32(ctx, 31, 0x69B160u);
    ctx->pc = 0x69B15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B158u;
    // 0x69b15c: 0x34a55554  ori         $a1, $a1, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x69B158u, 0x69B160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B160u;
label_69b160:
    // 0x69b160: 0xa380b254  sb          $zero, -0x4DAC($gp)
    ctx->pc = 0x69b160u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947412), (uint8_t)GPR_U32(ctx, 0));
label_69b164:
    // 0x69b164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69b164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69b168: 0xaf80b248  sw          $zero, -0x4DB8($gp)
    ctx->pc = 0x69b168u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947400), GPR_U32(ctx, 0));
    // 0x69b16c: 0xaf80b24c  sw          $zero, -0x4DB4($gp)
    ctx->pc = 0x69b16cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947404), GPR_U32(ctx, 0));
    // 0x69b170: 0x3e00008  jr          $ra
    ctx->pc = 0x69B170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B170u;
        // 0x69b174: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B178u;
}
