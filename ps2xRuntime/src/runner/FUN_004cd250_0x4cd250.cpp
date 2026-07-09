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

// Function: FUN_004cd250
// Address: 0x4cd250 - 0x4cd2b0
void FUN_004cd250_0x4cd250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cd250_0x4cd250");
#endif

    switch (ctx->pc) {
        case 0x4cd2a0u: goto label_4cd2a0;
        default: break;
    }

    ctx->pc = 0x4cd250u;

    // 0x4cd250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4cd250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4cd254: 0x24850150  addiu       $a1, $a0, 0x150
    ctx->pc = 0x4cd254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4cd258: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4cd258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4cd25c: 0x94a20034  lhu         $v0, 0x34($a1)
    ctx->pc = 0x4cd25cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x4cd260: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CD260u;
    {
        const bool branch_taken_0x4cd260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cd260) {
            ctx->pc = 0x4CD264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CD260u;
            // 0x4cd264: 0x8c8301c8  lw          $v1, 0x1C8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD278u;
            goto label_4cd278;
        }
    }
    ctx->pc = 0x4CD268u;
    // 0x4cd268: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x4cd268u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4cd26c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CD26Cu;
    {
        const bool branch_taken_0x4cd26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cd26c) {
            ctx->pc = 0x4CD270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CD26Cu;
            // 0x4cd270: 0x90a20007  lbu         $v0, 0x7($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CD290u;
            goto label_4cd290;
        }
    }
    ctx->pc = 0x4CD274u;
    // 0x4cd274: 0x8c8301c8  lw          $v1, 0x1C8($a0)
    ctx->pc = 0x4cd274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
label_4cd278:
    // 0x4cd278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cd278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cd27c: 0xa0820214  sb          $v0, 0x214($a0)
    ctx->pc = 0x4cd27cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cd280: 0xac83020c  sw          $v1, 0x20C($a0)
    ctx->pc = 0x4cd280u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 524), GPR_U32(ctx, 3));
    // 0x4cd284: 0xac830210  sw          $v1, 0x210($a0)
    ctx->pc = 0x4cd284u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 528), GPR_U32(ctx, 3));
    // 0x4cd288: 0xac800208  sw          $zero, 0x208($a0)
    ctx->pc = 0x4cd288u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 520), GPR_U32(ctx, 0));
    // 0x4cd28c: 0x90a20007  lbu         $v0, 0x7($a1)
    ctx->pc = 0x4cd28cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
label_4cd290:
    // 0x4cd290: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CD290u;
    {
        const bool branch_taken_0x4cd290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CD294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD290u;
        // 0x4cd294: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd290) {
            ctx->pc = 0x4CD2A4u;
            goto label_4cd2a4;
        }
    }
    ctx->pc = 0x4CD298u;
    // 0x4cd298: 0xc132ffc  jal         func_4CBFF0
    ctx->pc = 0x4CD298u;
    SET_GPR_U32(ctx, 31, 0x4CD2A0u);
    ctx->pc = 0x4CBFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CBFF0u, 0x4CD298u, 0x4CD2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD2A0u;
label_4cd2a0:
    // 0x4cd2a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cd2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cd2a4:
    // 0x4cd2a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4cd2a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cd2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4CD2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CD2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD2A8u;
        // 0x4cd2ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CD2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CD2B0u;
}
