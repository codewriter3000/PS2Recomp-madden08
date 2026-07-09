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

// Function: sub_002AD008
// Address: 0x2ad008 - 0x2ad088
void sub_002AD008_0x2ad008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AD008_0x2ad008");
#endif

    switch (ctx->pc) {
        case 0x2ad038u: goto label_2ad038;
        default: break;
    }

    ctx->pc = 0x2ad008u;

    // 0x2ad008: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ad008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ad00c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2ad00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2ad010: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2ad010u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad014: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2ad014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad01c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ad01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ad020: 0x24450178  addiu       $a1, $v0, 0x178
    ctx->pc = 0x2ad020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 376));
    // 0x2ad024: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2ad024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2ad028: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ad028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad02c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2ad02cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad030: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AD030u;
    SET_GPR_U32(ctx, 31, 0x2AD038u);
    ctx->pc = 0x2AD034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD030u;
    // 0x2ad034: 0x240a03e0  addiu       $t2, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AD030u, 0x2AD038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD038u;
label_2ad038:
    // 0x2ad038: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2ad038u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad03c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AD03Cu;
    {
        const bool branch_taken_0x2ad03c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD03Cu;
        // 0x2ad040: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad03c) {
            ctx->pc = 0x2AD060u;
            goto label_2ad060;
        }
    }
    ctx->pc = 0x2AD044u;
    // 0x2ad044: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ad044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ad048: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AD048u;
    {
        const bool branch_taken_0x2ad048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AD04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD048u;
        // 0x2ad04c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad048) {
            ctx->pc = 0x2AD060u;
            goto label_2ad060;
        }
    }
    ctx->pc = 0x2AD050u;
    // 0x2ad050: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD050u;
    {
        const bool branch_taken_0x2ad050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AD054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD050u;
        // 0x2ad054: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad050) {
            ctx->pc = 0x2AD060u;
            goto label_2ad060;
        }
    }
    ctx->pc = 0x2AD058u;
    // 0x2ad058: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD058u;
    {
        const bool branch_taken_0x2ad058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AD05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD058u;
        // 0x2ad05c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad058) {
            ctx->pc = 0x2AD068u;
            goto label_2ad068;
        }
    }
    ctx->pc = 0x2AD060u;
label_2ad060:
    // 0x2ad060: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ad060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ad064: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ad064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ad068:
    // 0x2ad068: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD068u;
    {
        const bool branch_taken_0x2ad068 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AD06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD068u;
        // 0x2ad06c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad068) {
            ctx->pc = 0x2AD078u;
            goto label_2ad078;
        }
    }
    ctx->pc = 0x2AD070u;
    // 0x2ad070: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2ad070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad074: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ad074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ad078:
    // 0x2ad078: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ad078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad07c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD07Cu;
        // 0x2ad080: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD084u;
    // 0x2ad084: 0x0  nop
    ctx->pc = 0x2ad084u;
    // NOP
}
