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

// Function: FUN_0025c028
// Address: 0x25c028 - 0x25c0a8
void FUN_0025c028_0x25c028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025c028_0x25c028");
#endif

    switch (ctx->pc) {
        case 0x25c048u: goto label_25c048;
        case 0x25c058u: goto label_25c058;
        case 0x25c060u: goto label_25c060;
        case 0x25c074u: goto label_25c074;
        default: break;
    }

    ctx->pc = 0x25c028u;

    // 0x25c028: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25c028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25c02c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x25c02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x25c030: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x25c030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25c034: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25c034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c038: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x25c038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x25c03c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25c040: 0xc096f42  jal         func_25BD08
    ctx->pc = 0x25C040u;
    SET_GPR_U32(ctx, 31, 0x25C048u);
    ctx->pc = 0x25C044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C040u;
    // 0x25c044: 0x3411ffff  ori         $s1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BD08u, 0x25C040u, 0x25C048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C048u;
label_25c048:
    // 0x25c048: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25c048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c04c: 0x1a400010  blez        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x25C04Cu;
    {
        const bool branch_taken_0x25c04c = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x25C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C04Cu;
        // 0x25c050: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c04c) {
            ctx->pc = 0x25C090u;
            goto label_25c090;
        }
    }
    ctx->pc = 0x25C054u;
    // 0x25c054: 0x0  nop
    ctx->pc = 0x25c054u;
    // NOP
label_25c058:
    // 0x25c058: 0xc096ff4  jal         func_25BFD0
    ctx->pc = 0x25C058u;
    SET_GPR_U32(ctx, 31, 0x25C060u);
    ctx->pc = 0x25C05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C058u;
    // 0x25c05c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BFD0u, 0x25C058u, 0x25C060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C060u;
label_25c060:
    // 0x25c060: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x25c060u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x25c064: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25C064u;
    {
        const bool branch_taken_0x25c064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C064u;
        // 0x25c068: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c064) {
            ctx->pc = 0x25C07Cu;
            goto label_25c07c;
        }
    }
    ctx->pc = 0x25C06Cu;
    // 0x25c06c: 0xc096ff4  jal         func_25BFD0
    ctx->pc = 0x25C06Cu;
    SET_GPR_U32(ctx, 31, 0x25C074u);
    ctx->pc = 0x25C070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C06Cu;
    // 0x25c070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BFD0u, 0x25C06Cu, 0x25C074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C074u;
label_25c074:
    // 0x25c074: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25C074u;
    {
        const bool branch_taken_0x25c074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C074u;
        // 0x25c078: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c074) {
            ctx->pc = 0x25C080u;
            goto label_25c080;
        }
    }
    ctx->pc = 0x25C07Cu;
label_25c07c:
    // 0x25c07c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x25c07cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_25c080:
    // 0x25c080: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25c080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c084: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x25c084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x25c088: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x25C088u;
    {
        const bool branch_taken_0x25c088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C088u;
        // 0x25c08c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c088) {
            ctx->pc = 0x25C058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25c058;
        }
    }
    ctx->pc = 0x25C090u;
label_25c090:
    // 0x25c090: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x25c090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25c094: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25c094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c098: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x25c098u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c09c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c0a0: 0x3e00008  jr          $ra
    ctx->pc = 0x25C0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C0A0u;
        // 0x25c0a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C0A8u;
}
