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

// Function: sub_005341C8
// Address: 0x5341c8 - 0x534258
void sub_005341C8_0x5341c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005341C8_0x5341c8");
#endif

    switch (ctx->pc) {
        case 0x5341e8u: goto label_5341e8;
        case 0x5341f0u: goto label_5341f0;
        case 0x534200u: goto label_534200;
        default: break;
    }

    ctx->pc = 0x5341c8u;

    // 0x5341c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5341c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5341cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5341ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5341d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5341d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5341d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5341d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5341d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5341d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5341dc: 0x24110200  addiu       $s1, $zero, 0x200
    ctx->pc = 0x5341dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x5341e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5341e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5341e4: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x5341e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5341e8:
    // 0x5341e8: 0xc129392  jal         func_4A4E48
    ctx->pc = 0x5341E8u;
    SET_GPR_U32(ctx, 31, 0x5341F0u);
    ctx->pc = 0x5341ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5341E8u;
    // 0x5341ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E48u, 0x5341E8u, 0x5341F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5341F0u;
label_5341f0:
    // 0x5341f0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5341F0u;
    {
        const bool branch_taken_0x5341f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5341F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5341F0u;
        // 0x5341f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5341f0) {
            ctx->pc = 0x53422Cu;
            goto label_53422c;
        }
    }
    ctx->pc = 0x5341F8u;
    // 0x5341f8: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5341F8u;
    SET_GPR_U32(ctx, 31, 0x534200u);
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5341F8u, 0x534200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534200u;
label_534200:
    // 0x534200: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x534200u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534204: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x534204u;
    {
        const bool branch_taken_0x534204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x534208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534204u;
        // 0x534208: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534204) {
            ctx->pc = 0x534230u;
            goto label_534230;
        }
    }
    ctx->pc = 0x53420Cu;
    // 0x53420c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x53420cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x534210: 0x14520007  bne         $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x534210u;
    {
        const bool branch_taken_0x534210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x534214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534210u;
        // 0x534214: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534210) {
            ctx->pc = 0x534230u;
            goto label_534230;
        }
    }
    ctx->pc = 0x534218u;
    // 0x534218: 0x8c6201c4  lw          $v0, 0x1C4($v1)
    ctx->pc = 0x534218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
    // 0x53421c: 0x34440040  ori         $a0, $v0, 0x40
    ctx->pc = 0x53421cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x534220: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x534220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x534224: 0x54510001  bnel        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x534224u;
    {
        const bool branch_taken_0x534224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x534224) {
            ctx->pc = 0x534228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x534224u;
            // 0x534228: 0xac6401c4  sw          $a0, 0x1C4($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 452), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53422Cu;
            goto label_53422c;
        }
    }
    ctx->pc = 0x53422Cu;
label_53422c:
    // 0x53422c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x53422cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_534230:
    // 0x534230: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x534230u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x534234: 0x2e030010  sltiu       $v1, $s0, 0x10
    ctx->pc = 0x534234u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x534238: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x534238u;
    {
        const bool branch_taken_0x534238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534238u;
        // 0x53423c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534238) {
            ctx->pc = 0x5341E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5341e8;
        }
    }
    ctx->pc = 0x534240u;
    // 0x534240: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x534240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x534244: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x534244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x534248: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x534248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53424c: 0x3e00008  jr          $ra
    ctx->pc = 0x53424Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53424Cu;
        // 0x534250: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53424Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534254u;
    // 0x534254: 0x0  nop
    ctx->pc = 0x534254u;
    // NOP
}
