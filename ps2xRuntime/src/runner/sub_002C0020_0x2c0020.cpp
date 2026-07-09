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

// Function: sub_002C0020
// Address: 0x2c0020 - 0x2c0080
void sub_002C0020_0x2c0020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0020_0x2c0020");
#endif

    switch (ctx->pc) {
        case 0x2c003cu: goto label_2c003c;
        case 0x2c0044u: goto label_2c0044;
        default: break;
    }

    ctx->pc = 0x2c0020u;

    // 0x2c0020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c0020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c0024: 0xaf840480  sw          $a0, 0x480($gp)
    ctx->pc = 0x2c0024u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1152), GPR_U32(ctx, 4));
    // 0x2c0028: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c0028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c002c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2c002cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c0030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c0034: 0xc0afa18  jal         func_2BE860
    ctx->pc = 0x2C0034u;
    SET_GPR_U32(ctx, 31, 0x2C003Cu);
    ctx->pc = 0x2C0038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0034u;
    // 0x2c0038: 0xaf900488  sw          $s0, 0x488($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1160), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE860u, 0x2C0034u, 0x2C003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C003Cu;
label_2c003c:
    // 0x2c003c: 0xc0afb1a  jal         func_2BEC68
    ctx->pc = 0x2C003Cu;
    SET_GPR_U32(ctx, 31, 0x2C0044u);
    ctx->pc = 0x2BEC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BEC68u, 0x2C003Cu, 0x2C0044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0044u;
label_2c0044:
    // 0x2c0044: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2c0044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c0048: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C0048u;
    {
        const bool branch_taken_0x2c0048 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0048u;
        // 0x2c004c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0048) {
            ctx->pc = 0x2C0058u;
            goto label_2c0058;
        }
    }
    ctx->pc = 0x2C0050u;
    // 0x2c0050: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0050u;
    {
        const bool branch_taken_0x2c0050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0050u;
        // 0x2c0054: 0x97820498  lhu         $v0, 0x498($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 1176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0050) {
            ctx->pc = 0x2C0068u;
            goto label_2c0068;
        }
    }
    ctx->pc = 0x2C0058u;
label_2c0058:
    // 0x2c0058: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2c0058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2c005c: 0x24425cd0  addiu       $v0, $v0, 0x5CD0
    ctx->pc = 0x2c005cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23760));
    // 0x2c0060: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c0060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c0064: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c0064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c0068:
    // 0x2c0068: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c0068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c006c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c006cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0070: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0070u;
        // 0x2c0074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0078u;
    // 0x2c0078: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2c0078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2c007c: 0x0  nop
    ctx->pc = 0x2c007cu;
    // NOP
}
