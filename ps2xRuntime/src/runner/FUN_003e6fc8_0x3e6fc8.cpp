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

// Function: FUN_003e6fc8
// Address: 0x3e6fc8 - 0x3e7038
void FUN_003e6fc8_0x3e6fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e6fc8_0x3e6fc8");
#endif

    switch (ctx->pc) {
        case 0x3e6ffcu: goto label_3e6ffc;
        case 0x3e700cu: goto label_3e700c;
        case 0x3e7020u: goto label_3e7020;
        default: break;
    }

    ctx->pc = 0x3e6fc8u;

    // 0x3e6fc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e6fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e6fcc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e6fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e6fd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3e6fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3e6fd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e6fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e6fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e6fdc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e6fdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6fe0: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E6FE0u;
    {
        const bool branch_taken_0x3e6fe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6FE0u;
        // 0x3e6fe4: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6fe0) {
            ctx->pc = 0x3E7024u;
            goto label_3e7024;
        }
    }
    ctx->pc = 0x3E6FE8u;
    // 0x3e6fe8: 0x8e0200d8  lw          $v0, 0xD8($s0)
    ctx->pc = 0x3e6fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x3e6fec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E6FECu;
    {
        const bool branch_taken_0x3e6fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E6FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6FECu;
        // 0x3e6ff0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6fec) {
            ctx->pc = 0x3E7004u;
            goto label_3e7004;
        }
    }
    ctx->pc = 0x3E6FF4u;
    // 0x3e6ff4: 0xc0f9ac0  jal         func_3E6B00
    ctx->pc = 0x3E6FF4u;
    SET_GPR_U32(ctx, 31, 0x3E6FFCu);
    ctx->pc = 0x3E6FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6FF4u;
    // 0x3e6ff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B00u, 0x3E6FF4u, 0x3E6FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6FFCu;
label_3e6ffc:
    // 0x3e6ffc: 0xae0200d8  sw          $v0, 0xD8($s0)
    ctx->pc = 0x3e6ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 2));
    // 0x3e7000: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e7000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e7004:
    // 0x3e7004: 0xc0f9b24  jal         func_3E6C90
    ctx->pc = 0x3E7004u;
    SET_GPR_U32(ctx, 31, 0x3E700Cu);
    ctx->pc = 0x3E7008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7004u;
    // 0x3e7008: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6C90u, 0x3E7004u, 0x3E700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E700Cu;
label_3e700c:
    // 0x3e700c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E700Cu;
    {
        const bool branch_taken_0x3e700c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e700c) {
            ctx->pc = 0x3E7010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E700Cu;
            // 0x3e7010: 0x2402fff4  addiu       $v0, $zero, -0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7024u;
            goto label_3e7024;
        }
    }
    ctx->pc = 0x3E7014u;
    // 0x3e7014: 0x8e0400d8  lw          $a0, 0xD8($s0)
    ctx->pc = 0x3e7014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x3e7018: 0xc0f9ae4  jal         func_3E6B90
    ctx->pc = 0x3E7018u;
    SET_GPR_U32(ctx, 31, 0x3E7020u);
    ctx->pc = 0x3E701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7018u;
    // 0x3e701c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B90u, 0x3E7018u, 0x3E7020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7020u;
label_3e7020:
    // 0x3e7020: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e7020u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e7024:
    // 0x3e7024: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e7024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e7028: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3e7028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e702c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e702cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e7030: 0x3e00008  jr          $ra
    ctx->pc = 0x3E7030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E7034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7030u;
        // 0x3e7034: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E7030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E7038u;
}
