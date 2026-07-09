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

// Function: sub_0040D028
// Address: 0x40d028 - 0x40d078
void sub_0040D028_0x40d028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040D028_0x40d028");
#endif

    switch (ctx->pc) {
        case 0x40d038u: goto label_40d038;
        default: break;
    }

    ctx->pc = 0x40d028u;

    // 0x40d028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40d028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40d02c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40d02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40d030: 0xc147480  jal         func_51D200
    ctx->pc = 0x40D030u;
    SET_GPR_U32(ctx, 31, 0x40D038u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x40D030u, 0x40D038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D038u;
label_40d038:
    // 0x40d038: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40d038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d03c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x40D03Cu;
    {
        const bool branch_taken_0x40d03c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D03Cu;
        // 0x40d040: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d03c) {
            ctx->pc = 0x40D068u;
            goto label_40d068;
        }
    }
    ctx->pc = 0x40D044u;
    // 0x40d044: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x40d044u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x40d048: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x40D048u;
    {
        const bool branch_taken_0x40d048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40D04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D048u;
        // 0x40d04c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d048) {
            ctx->pc = 0x40D06Cu;
            goto label_40d06c;
        }
    }
    ctx->pc = 0x40D050u;
    // 0x40d050: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x40d050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x40d054: 0x8f8408f0  lw          $a0, 0x8F0($gp)
    ctx->pc = 0x40d054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40d058: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x40d058u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x40d05c: 0x8c8200dc  lw          $v0, 0xDC($a0)
    ctx->pc = 0x40d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
    // 0x40d060: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x40D060u;
    {
        const bool branch_taken_0x40d060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x40d060) {
            ctx->pc = 0x40D064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D060u;
            // 0x40d064: 0xac8300dc  sw          $v1, 0xDC($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D06Cu;
            goto label_40d06c;
        }
    }
    ctx->pc = 0x40D068u;
label_40d068:
    // 0x40d068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40d068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_40d06c:
    // 0x40d06c: 0x3e00008  jr          $ra
    ctx->pc = 0x40D06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D06Cu;
        // 0x40d070: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40D06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40D074u;
    // 0x40d074: 0x0  nop
    ctx->pc = 0x40d074u;
    // NOP
}
