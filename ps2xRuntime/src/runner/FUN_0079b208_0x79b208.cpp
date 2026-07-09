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

// Function: FUN_0079b208
// Address: 0x79b208 - 0x79b2a0
void FUN_0079b208_0x79b208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079b208_0x79b208");
#endif

    switch (ctx->pc) {
        case 0x79b248u: goto label_79b248;
        case 0x79b260u: goto label_79b260;
        default: break;
    }

    ctx->pc = 0x79b208u;

    // 0x79b208: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79b208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79b20c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79b20cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x79b210: 0x244301f8  addiu       $v1, $v0, 0x1F8
    ctx->pc = 0x79b210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x79b214: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79b214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x79b218: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79b218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x79b21c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x79b21cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b220: 0x9062003e  lbu         $v0, 0x3E($v1)
    ctx->pc = 0x79b220u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x950236u));
    // 0x79b224: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x79b224u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b228: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79b228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x79b22c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79b22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x79b230: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x79B230u;
    {
        const bool branch_taken_0x79b230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B230u;
        // 0x79b234: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b230) {
            ctx->pc = 0x79B280u;
            goto label_79b280;
        }
    }
    ctx->pc = 0x79B238u;
    // 0x79b238: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79b238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79b23c: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x79b23cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b240: 0x24420440  addiu       $v0, $v0, 0x440
    ctx->pc = 0x79b240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1088));
    // 0x79b244: 0x24510304  addiu       $s1, $v0, 0x304
    ctx->pc = 0x79b244u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 772));
label_79b248:
    // 0x79b248: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x79b248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x79b24c: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x79B24Cu;
    {
        const bool branch_taken_0x79b24c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79b24c) {
            ctx->pc = 0x79B250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B24Cu;
            // 0x79b250: 0x9262003e  lbu         $v0, 0x3E($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 62)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B270u;
            goto label_79b270;
        }
    }
    ctx->pc = 0x79B254u;
    // 0x79b254: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x79b254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79b258: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x79B258u;
    SET_GPR_U32(ctx, 31, 0x79B260u);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x79B258u, 0x79B260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B260u;
label_79b260:
    // 0x79b260: 0x54520003  bnel        $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x79B260u;
    {
        const bool branch_taken_0x79b260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x79b260) {
            ctx->pc = 0x79B264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B260u;
            // 0x79b264: 0x9262003e  lbu         $v0, 0x3E($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 62)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B270u;
            goto label_79b270;
        }
    }
    ctx->pc = 0x79B268u;
    // 0x79b268: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x79B268u;
    {
        const bool branch_taken_0x79b268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B268u;
        // 0x79b26c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b268) {
            ctx->pc = 0x79B284u;
            goto label_79b284;
        }
    }
    ctx->pc = 0x79B270u;
label_79b270:
    // 0x79b270: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x79b270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x79b274: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x79b274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79b278: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x79B278u;
    {
        const bool branch_taken_0x79b278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B278u;
        // 0x79b27c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b278) {
            ctx->pc = 0x79B248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79b248;
        }
    }
    ctx->pc = 0x79B280u;
label_79b280:
    // 0x79b280: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x79b280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_79b284:
    // 0x79b284: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79b284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79b288: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79b288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79b28c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79b28cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79b290: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79b290u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79b294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79b294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79b298: 0x3e00008  jr          $ra
    ctx->pc = 0x79B298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B298u;
        // 0x79b29c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B2A0u;
}
