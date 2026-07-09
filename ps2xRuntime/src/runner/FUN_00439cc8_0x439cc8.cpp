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

// Function: FUN_00439cc8
// Address: 0x439cc8 - 0x439d40
void FUN_00439cc8_0x439cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00439cc8_0x439cc8");
#endif

    switch (ctx->pc) {
        case 0x439cf8u: goto label_439cf8;
        case 0x439d1cu: goto label_439d1c;
        default: break;
    }

    ctx->pc = 0x439cc8u;

    // 0x439cc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x439cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x439ccc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x439cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x439cd0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x439cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x439cd4: 0x6802b  sltu        $s0, $zero, $a2
    ctx->pc = 0x439cd4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x439cd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x439cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x439cdc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x439cdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x439ce0: 0x16110003  bne         $s0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x439CE0u;
    {
        const bool branch_taken_0x439ce0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x439CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439CE0u;
        // 0x439ce4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439ce0) {
            ctx->pc = 0x439CF0u;
            goto label_439cf0;
        }
    }
    ctx->pc = 0x439CE8u;
    // 0x439ce8: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x439ce8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x439cec: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x439cecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_439cf0:
    // 0x439cf0: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x439CF0u;
    SET_GPR_U32(ctx, 31, 0x439CF8u);
    ctx->pc = 0x439CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439CF0u;
    // 0x439cf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x439CF0u, 0x439CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439CF8u;
label_439cf8:
    // 0x439cf8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x439cf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x439cfc: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x439CFCu;
    {
        const bool branch_taken_0x439cfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x439cfc) {
            ctx->pc = 0x439D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x439CFCu;
            // 0x439d00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x439D28u;
            goto label_439d28;
        }
    }
    ctx->pc = 0x439D04u;
    // 0x439d04: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x439d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x439d08: 0x90427621  lbu         $v0, 0x7621($v0)
    ctx->pc = 0x439d08u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x907621u));
    // 0x439d0c: 0x50510006  beql        $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x439D0Cu;
    {
        const bool branch_taken_0x439d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x439d0c) {
            ctx->pc = 0x439D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x439D0Cu;
            // 0x439d10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x439D28u;
            goto label_439d28;
        }
    }
    ctx->pc = 0x439D14u;
    // 0x439d14: 0xc19e43a  jal         func_6790E8
    ctx->pc = 0x439D14u;
    SET_GPR_U32(ctx, 31, 0x439D1Cu);
    ctx->pc = 0x6790E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790E8u, 0x439D14u, 0x439D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439D1Cu;
label_439d1c:
    // 0x439d1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x439D1Cu;
    {
        const bool branch_taken_0x439d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x439D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439D1Cu;
        // 0x439d20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439d1c) {
            ctx->pc = 0x439D2Cu;
            goto label_439d2c;
        }
    }
    ctx->pc = 0x439D24u;
    // 0x439d24: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x439d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_439d28:
    // 0x439d28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x439d28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_439d2c:
    // 0x439d2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x439d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x439d30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x439d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x439d34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x439d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x439d38: 0x3e00008  jr          $ra
    ctx->pc = 0x439D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439D38u;
        // 0x439d3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439D40u;
}
