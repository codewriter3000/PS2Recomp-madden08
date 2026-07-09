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

// Function: FUN_004ec240
// Address: 0x4ec240 - 0x4ec290
void FUN_004ec240_0x4ec240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ec240_0x4ec240");
#endif

    switch (ctx->pc) {
        case 0x4ec254u: goto label_4ec254;
        case 0x4ec264u: goto label_4ec264;
        default: break;
    }

    ctx->pc = 0x4ec240u;

    // 0x4ec240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ec240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ec244: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ec244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ec248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec24c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4EC24Cu;
    SET_GPR_U32(ctx, 31, 0x4EC254u);
    ctx->pc = 0x4EC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC24Cu;
    // 0x4ec250: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4EC24Cu, 0x4EC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC254u;
label_4ec254:
    // 0x4ec254: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EC254u;
    {
        const bool branch_taken_0x4ec254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ec254) {
            ctx->pc = 0x4EC258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC254u;
            // 0x4ec258: 0x8e0301c8  lw          $v1, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC268u;
            goto label_4ec268;
        }
    }
    ctx->pc = 0x4EC25Cu;
    // 0x4ec25c: 0xc187208  jal         func_61C820
    ctx->pc = 0x4EC25Cu;
    SET_GPR_U32(ctx, 31, 0x4EC264u);
    ctx->pc = 0x61C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C820u, 0x4EC25Cu, 0x4EC264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC264u;
label_4ec264:
    // 0x4ec264: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4ec264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_4ec268:
    // 0x4ec268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ec268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ec26c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4ec26cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ec270: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x4ec270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x4ec274: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ec274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ec278: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ec278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ec27c: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4ec27cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x4ec280: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ec280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ec284: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ec288: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC288u;
        // 0x4ec28c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC290u;
}
