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

// Function: sub_0066EF10
// Address: 0x66ef10 - 0x66ef90
void sub_0066EF10_0x66ef10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066EF10_0x66ef10");
#endif

    switch (ctx->pc) {
        case 0x66ef34u: goto label_66ef34;
        case 0x66ef48u: goto label_66ef48;
        case 0x66ef58u: goto label_66ef58;
        default: break;
    }

    ctx->pc = 0x66ef10u;

    // 0x66ef10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x66ef10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66ef14: 0xaf84a4f8  sw          $a0, -0x5B08($gp)
    ctx->pc = 0x66ef14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943992), GPR_U32(ctx, 4));
    // 0x66ef18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66ef18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x66ef1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x66ef1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ef20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x66ef20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x66ef24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66ef24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66ef28: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x66ef28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ef2c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x66EF2Cu;
    SET_GPR_U32(ctx, 31, 0x66EF34u);
    ctx->pc = 0x66EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EF2Cu;
    // 0x66ef30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66EF2Cu, 0x66EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EF34u;
label_66ef34:
    // 0x66ef34: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x66ef34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x66ef38: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x66ef38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66ef3c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x66ef3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66ef40: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x66EF40u;
    SET_GPR_U32(ctx, 31, 0x66EF48u);
    ctx->pc = 0x66EF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EF40u;
    // 0x66ef44: 0x24a57c08  addiu       $a1, $a1, 0x7C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x66EF40u, 0x66EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EF48u;
label_66ef48:
    // 0x66ef48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66ef48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ef4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66ef4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ef50: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x66EF50u;
    SET_GPR_U32(ctx, 31, 0x66EF58u);
    ctx->pc = 0x66EF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EF50u;
    // 0x66ef54: 0xaf82a4fc  sw          $v0, -0x5B04($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943996), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x66EF50u, 0x66EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EF58u;
label_66ef58:
    // 0x66ef58: 0xaf91a500  sw          $s1, -0x5B00($gp)
    ctx->pc = 0x66ef58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944000), GPR_U32(ctx, 17));
    // 0x66ef5c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x66ef5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x66ef60: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x66ef60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x66ef64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x66ef64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66ef68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x66ef68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66ef6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66ef6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ef70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66ef70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66ef74: 0xa380a508  sb          $zero, -0x5AF8($gp)
    ctx->pc = 0x66ef74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944008), (uint8_t)GPR_U32(ctx, 0));
    // 0x66ef78: 0xaf83a504  sw          $v1, -0x5AFC($gp)
    ctx->pc = 0x66ef78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944004), GPR_U32(ctx, 3));
    // 0x66ef7c: 0x3e00008  jr          $ra
    ctx->pc = 0x66EF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EF7Cu;
        // 0x66ef80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66EF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66EF84u;
    // 0x66ef84: 0x0  nop
    ctx->pc = 0x66ef84u;
    // NOP
    // 0x66ef88: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x66ef88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66ef8c: 0x0  nop
    ctx->pc = 0x66ef8cu;
    // NOP
}
