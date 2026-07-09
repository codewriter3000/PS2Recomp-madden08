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

// Function: sub_007DC230
// Address: 0x7dc230 - 0x7dc2b0
void sub_007DC230_0x7dc230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC230_0x7dc230");
#endif

    switch (ctx->pc) {
        case 0x7dc27cu: goto label_7dc27c;
        case 0x7dc284u: goto label_7dc284;
        case 0x7dc298u: goto label_7dc298;
        default: break;
    }

    ctx->pc = 0x7dc230u;

    // 0x7dc230: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7dc230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7dc234: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc238: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dc238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7dc23c: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x7dc23cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x7dc240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dc240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7dc244: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dc244u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dc248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc24c: 0x34a5ff00  ori         $a1, $a1, 0xFF00
    ctx->pc = 0x7dc24cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65280);
    // 0x7dc250: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dc250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dc254: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x7dc254u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dc258: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dc258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dc25c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7dc25cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7dc260: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7DC260u;
    {
        const bool branch_taken_0x7dc260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DC264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC260u;
        // 0x7dc264: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc260) {
            ctx->pc = 0x7DC298u;
            goto label_7dc298;
        }
    }
    ctx->pc = 0x7DC268u;
    // 0x7dc268: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dc268u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc26c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DC26Cu;
    {
        const bool branch_taken_0x7dc26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dc26c) {
            ctx->pc = 0x7DC27Cu;
            goto label_7dc27c;
        }
    }
    ctx->pc = 0x7DC274u;
    // 0x7dc274: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DC274u;
    SET_GPR_U32(ctx, 31, 0x7DC27Cu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DC274u, 0x7DC27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC27Cu;
label_7dc27c:
    // 0x7dc27c: 0xc1e33e6  jal         func_78CF98
    ctx->pc = 0x7DC27Cu;
    SET_GPR_U32(ctx, 31, 0x7DC284u);
    ctx->pc = 0x7DC280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC27Cu;
    // 0x7dc280: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF98u, 0x7DC27Cu, 0x7DC284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC284u;
label_7dc284:
    // 0x7dc284: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dc284u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc288: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC288u;
    {
        const bool branch_taken_0x7dc288 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DC28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC288u;
        // 0x7dc28c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc288) {
            ctx->pc = 0x7DC29Cu;
            goto label_7dc29c;
        }
    }
    ctx->pc = 0x7DC290u;
    // 0x7dc290: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DC290u;
    SET_GPR_U32(ctx, 31, 0x7DC298u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DC290u, 0x7DC298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC298u;
label_7dc298:
    // 0x7dc298: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7dc298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7dc29c:
    // 0x7dc29c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7dc29cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dc2a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC2A4u;
        // 0x7dc2a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC2ACu;
    // 0x7dc2ac: 0x0  nop
    ctx->pc = 0x7dc2acu;
    // NOP
}
