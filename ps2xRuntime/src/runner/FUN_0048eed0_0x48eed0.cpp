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

// Function: FUN_0048eed0
// Address: 0x48eed0 - 0x48ef60
void FUN_0048eed0_0x48eed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048eed0_0x48eed0");
#endif

    switch (ctx->pc) {
        case 0x48ef08u: goto label_48ef08;
        case 0x48ef18u: goto label_48ef18;
        case 0x48ef2cu: goto label_48ef2c;
        default: break;
    }

    ctx->pc = 0x48eed0u;

    // 0x48eed0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x48eed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x48eed4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x48eed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x48eed8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x48eed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x48eedc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x48eedcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48eee0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x48eee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x48eee4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x48eee4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48eee8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x48eee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x48eeec: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x48eeecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48eef0: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x48eef0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48eef4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x48eef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x48eef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48eef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48eefc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x48eefcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ef00: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x48EF00u;
    SET_GPR_U32(ctx, 31, 0x48EF08u);
    ctx->pc = 0x48EF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EF00u;
    // 0x48ef04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x48EF00u, 0x48EF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EF08u;
label_48ef08:
    // 0x48ef08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x48ef08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ef0c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x48ef0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ef10: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x48EF10u;
    SET_GPR_U32(ctx, 31, 0x48EF18u);
    ctx->pc = 0x48EF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EF10u;
    // 0x48ef14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x48EF10u, 0x48EF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EF18u;
label_48ef18:
    // 0x48ef18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x48ef18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ef1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x48ef1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ef20: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x48ef20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ef24: 0xc1ec0ea  jal         func_7B03A8
    ctx->pc = 0x48EF24u;
    SET_GPR_U32(ctx, 31, 0x48EF2Cu);
    ctx->pc = 0x48EF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EF24u;
    // 0x48ef28: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B03A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B03A8u, 0x48EF24u, 0x48EF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EF2Cu;
label_48ef2c:
    // 0x48ef2c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x48ef2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x48ef30: 0x8c6326c8  lw          $v1, 0x26C8($v1)
    ctx->pc = 0x48ef30u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9126C8u));
    // 0x48ef34: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x48ef34u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x48ef38: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x48ef38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x48ef3c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x48ef3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x48ef40: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x48ef40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48ef44: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x48ef44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48ef48: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x48ef48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48ef4c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x48ef4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48ef50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48ef50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48ef54: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x48ef54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x48ef58: 0x3e00008  jr          $ra
    ctx->pc = 0x48EF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48EF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EF58u;
        // 0x48ef5c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48EF58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48EF60u;
}
