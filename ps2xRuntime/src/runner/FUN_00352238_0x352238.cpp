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

// Function: FUN_00352238
// Address: 0x352238 - 0x3522c8
void FUN_00352238_0x352238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352238_0x352238");
#endif

    switch (ctx->pc) {
        case 0x352254u: goto label_352254;
        case 0x352264u: goto label_352264;
        case 0x352274u: goto label_352274;
        case 0x352284u: goto label_352284;
        case 0x352294u: goto label_352294;
        case 0x3522b0u: goto label_3522b0;
        default: break;
    }

    ctx->pc = 0x352238u;

    // 0x352238: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x35223c: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x35223cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
    // 0x352240: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x352240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x352244: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x352244u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x352248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35224c: 0xc0d4854  jal         func_352150
    ctx->pc = 0x35224Cu;
    SET_GPR_U32(ctx, 31, 0x352254u);
    ctx->pc = 0x352250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35224Cu;
    // 0x352250: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352150u, 0x35224Cu, 0x352254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352254u;
label_352254:
    // 0x352254: 0x3c056672  lui         $a1, 0x6672
    ctx->pc = 0x352254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26226 << 16));
    // 0x352258: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35225c: 0xc0d4854  jal         func_352150
    ctx->pc = 0x35225Cu;
    SET_GPR_U32(ctx, 31, 0x352264u);
    ctx->pc = 0x352260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35225Cu;
    // 0x352260: 0x34a56e64  ori         $a1, $a1, 0x6E64 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x352150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352150u, 0x35225Cu, 0x352264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352264u;
label_352264:
    // 0x352264: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x352264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
    // 0x352268: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35226c: 0xc0d4854  jal         func_352150
    ctx->pc = 0x35226Cu;
    SET_GPR_U32(ctx, 31, 0x352274u);
    ctx->pc = 0x352270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35226Cu;
    // 0x352270: 0x34a56970  ori         $a1, $a1, 0x6970 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    ctx->in_delay_slot = false;
    ctx->pc = 0x352150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352150u, 0x35226Cu, 0x352274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352274u;
label_352274:
    // 0x352274: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x352274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
    // 0x352278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35227c: 0xc0d4444  jal         func_351110
    ctx->pc = 0x35227Cu;
    SET_GPR_U32(ctx, 31, 0x352284u);
    ctx->pc = 0x352280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35227Cu;
    // 0x352280: 0x34a56d65  ori         $a1, $a1, 0x6D65 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x351110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351110u, 0x35227Cu, 0x352284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352284u;
label_352284:
    // 0x352284: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x352284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
    // 0x352288: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35228c: 0xc0d4444  jal         func_351110
    ctx->pc = 0x35228Cu;
    SET_GPR_U32(ctx, 31, 0x352294u);
    ctx->pc = 0x352290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35228Cu;
    // 0x352290: 0x34a56970  ori         $a1, $a1, 0x6970 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    ctx->in_delay_slot = false;
    ctx->pc = 0x351110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351110u, 0x35228Cu, 0x352294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352294u;
label_352294:
    // 0x352294: 0x8f8225c8  lw          $v0, 0x25C8($gp)
    ctx->pc = 0x352294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 9672)));
    // 0x352298: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x352298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x35229c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x35229cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3522a0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3522A0u;
    {
        const bool branch_taken_0x3522a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3522A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3522A0u;
        // 0x3522a4: 0xaf8225c8  sw          $v0, 0x25C8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 9672), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3522a0) {
            ctx->pc = 0x3522B4u;
            goto label_3522b4;
        }
    }
    ctx->pc = 0x3522A8u;
    // 0x3522a8: 0xc0d455e  jal         func_351578
    ctx->pc = 0x3522A8u;
    SET_GPR_U32(ctx, 31, 0x3522B0u);
    ctx->pc = 0x3522ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3522A8u;
    // 0x3522ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351578u, 0x3522A8u, 0x3522B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3522B0u;
label_3522b0:
    // 0x3522b0: 0xaf8025c8  sw          $zero, 0x25C8($gp)
    ctx->pc = 0x3522b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 9672), GPR_U32(ctx, 0));
label_3522b4:
    // 0x3522b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3522b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3522b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3522b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3522bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3522bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3522c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3522C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3522C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3522C0u;
        // 0x3522c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3522C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3522C8u;
}
