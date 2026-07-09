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

// Function: FUN_007f5470
// Address: 0x7f5470 - 0x7f54d0
void FUN_007f5470_0x7f5470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f5470_0x7f5470");
#endif

    switch (ctx->pc) {
        case 0x7f54a0u: goto label_7f54a0;
        case 0x7f54bcu: goto label_7f54bc;
        default: break;
    }

    ctx->pc = 0x7f5470u;

    // 0x7f5470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f5470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f5474: 0x93822024  lbu         $v0, 0x2024($gp)
    ctx->pc = 0x7f5474u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8228)));
    // 0x7f5478: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f5478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f547c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f547cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f5480: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F5480u;
    {
        const bool branch_taken_0x7f5480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5480u;
        // 0x7f5484: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5480) {
            ctx->pc = 0x7F54ACu;
            goto label_7f54ac;
        }
    }
    ctx->pc = 0x7F5488u;
    // 0x7f5488: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f5488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f548c: 0x8f84201c  lw          $a0, 0x201C($gp)
    ctx->pc = 0x7f548cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8220)));
    // 0x7f5490: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7f5490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7f5494: 0xa7802018  sh          $zero, 0x2018($gp)
    ctx->pc = 0x7f5494u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 8216), (uint16_t)GPR_U32(ctx, 0));
    // 0x7f5498: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7F5498u;
    SET_GPR_U32(ctx, 31, 0x7F54A0u);
    ctx->pc = 0x7F549Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5498u;
    // 0x7f549c: 0xaf822020  sw          $v0, 0x2020($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 8224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7F5498u, 0x7F54A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F54A0u;
label_7f54a0:
    // 0x7f54a0: 0xaf80201c  sw          $zero, 0x201C($gp)
    ctx->pc = 0x7f54a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8220), GPR_U32(ctx, 0));
    // 0x7f54a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F54A4u;
    {
        const bool branch_taken_0x7f54a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F54A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F54A4u;
        // 0x7f54a8: 0xa3802024  sb          $zero, 0x2024($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 8228), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f54a4) {
            ctx->pc = 0x7F54B4u;
            goto label_7f54b4;
        }
    }
    ctx->pc = 0x7F54ACu;
label_7f54ac:
    // 0x7f54ac: 0x3c100008  lui         $s0, 0x8
    ctx->pc = 0x7f54acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8 << 16));
    // 0x7f54b0: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7f54b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7f54b4:
    // 0x7f54b4: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7F54B4u;
    SET_GPR_U32(ctx, 31, 0x7F54BCu);
    ctx->pc = 0x7F54B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F54B4u;
    // 0x7f54b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7F54B4u, 0x7F54BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F54BCu;
label_7f54bc:
    // 0x7f54bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f54bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f54c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f54c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f54c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f54c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f54c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F54C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F54CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F54C8u;
        // 0x7f54cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F54C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F54D0u;
}
