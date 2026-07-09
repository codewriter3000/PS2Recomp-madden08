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

// Function: sub_0045BA18
// Address: 0x45ba18 - 0x45ba80
void sub_0045BA18_0x45ba18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045BA18_0x45ba18");
#endif

    switch (ctx->pc) {
        case 0x45ba34u: goto label_45ba34;
        case 0x45ba40u: goto label_45ba40;
        default: break;
    }

    ctx->pc = 0x45ba18u;

    // 0x45ba18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45ba18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45ba1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45ba1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45ba20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45ba20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45ba24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45ba24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ba28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ba28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45ba2c: 0xc0f8b6e  jal         func_3E2DB8
    ctx->pc = 0x45BA2Cu;
    SET_GPR_U32(ctx, 31, 0x45BA34u);
    ctx->pc = 0x45BA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BA2Cu;
    // 0x45ba30: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2DB8u, 0x45BA2Cu, 0x45BA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BA34u;
label_45ba34:
    // 0x45ba34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45ba34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ba38: 0xc116e5a  jal         func_45B968
    ctx->pc = 0x45BA38u;
    SET_GPR_U32(ctx, 31, 0x45BA40u);
    ctx->pc = 0x45BA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BA38u;
    // 0x45ba3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B968u, 0x45BA38u, 0x45BA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BA40u;
label_45ba40:
    // 0x45ba40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x45ba40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ba44: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x45ba44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x45ba48: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x45ba48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x45ba4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x45BA4Cu;
    {
        const bool branch_taken_0x45ba4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45BA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BA4Cu;
        // 0x45ba50: 0x240200bc  addiu       $v0, $zero, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ba4c) {
            ctx->pc = 0x45BA64u;
            goto label_45ba64;
        }
    }
    ctx->pc = 0x45BA54u;
    // 0x45ba54: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x45ba54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x45ba58: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x45ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x45ba5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x45BA5Cu;
    {
        const bool branch_taken_0x45ba5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BA5Cu;
        // 0x45ba60: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ba5c) {
            ctx->pc = 0x45BA68u;
            goto label_45ba68;
        }
    }
    ctx->pc = 0x45BA64u;
label_45ba64:
    // 0x45ba64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x45ba64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45ba68:
    // 0x45ba68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45ba68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45ba6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45ba6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45ba70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ba70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45ba74: 0x3e00008  jr          $ra
    ctx->pc = 0x45BA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BA74u;
        // 0x45ba78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BA7Cu;
    // 0x45ba7c: 0x0  nop
    ctx->pc = 0x45ba7cu;
    // NOP
}
