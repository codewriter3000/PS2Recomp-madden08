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

// Function: FUN_003ac338
// Address: 0x3ac338 - 0x3ac39c
void FUN_003ac338_0x3ac338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac338_0x3ac338");
#endif

    switch (ctx->pc) {
        case 0x3ac368u: goto label_3ac368;
        case 0x3ac374u: goto label_3ac374;
        case 0x3ac388u: goto label_3ac388;
        default: break;
    }

    ctx->pc = 0x3ac338u;

    // 0x3ac338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ac338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ac33c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ac33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3ac340: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ac340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ac344: 0x244271b8  addiu       $v0, $v0, 0x71B8
    ctx->pc = 0x3ac344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29112));
    // 0x3ac348: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ac348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ac34c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ac34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ac354: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ac354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac358: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ac358u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3ac35c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3ac35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3ac360: 0xc0eb0f2  jal         func_3AC3C8
    ctx->pc = 0x3AC360u;
    SET_GPR_U32(ctx, 31, 0x3AC368u);
    ctx->pc = 0x3AC364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC360u;
    // 0x3ac364: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AC3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC3C8u, 0x3AC360u, 0x3AC368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC368u;
label_3ac368:
    // 0x3ac368: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ac368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac36c: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AC36Cu;
    SET_GPR_U32(ctx, 31, 0x3AC374u);
    ctx->pc = 0x3AC370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC36Cu;
    // 0x3ac370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AC36Cu, 0x3AC374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC374u;
label_3ac374:
    // 0x3ac374: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ac374u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3ac378: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AC378u;
    {
        const bool branch_taken_0x3ac378 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC378u;
        // 0x3ac37c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac378) {
            ctx->pc = 0x3AC388u;
            goto label_3ac388;
        }
    }
    ctx->pc = 0x3AC380u;
    // 0x3ac380: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AC380u;
    SET_GPR_U32(ctx, 31, 0x3AC388u);
    ctx->pc = 0x3AC384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC380u;
    // 0x3ac384: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AC380u, 0x3AC388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC388u;
label_3ac388:
    // 0x3ac388: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ac388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ac38c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ac38cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ac390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac394: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC394u;
        // 0x3ac398: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC39Cu;
}
