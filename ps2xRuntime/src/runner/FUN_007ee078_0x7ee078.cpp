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

// Function: FUN_007ee078
// Address: 0x7ee078 - 0x7ee0f0
void FUN_007ee078_0x7ee078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ee078_0x7ee078");
#endif

    switch (ctx->pc) {
        case 0x7ee09cu: goto label_7ee09c;
        case 0x7ee0b4u: goto label_7ee0b4;
        case 0x7ee0c4u: goto label_7ee0c4;
        case 0x7ee0d8u: goto label_7ee0d8;
        default: break;
    }

    ctx->pc = 0x7ee078u;

    // 0x7ee078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ee078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ee07c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ee07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ee080: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ee080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ee084: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ee084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee088: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ee088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ee08c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7ee08cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ee090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ee094: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EE094u;
    SET_GPR_U32(ctx, 31, 0x7EE09Cu);
    ctx->pc = 0x7EE098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE094u;
    // 0x7ee098: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EE094u, 0x7EE09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE09Cu;
label_7ee09c:
    // 0x7ee09c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ee09cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee0a0: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x7EE0A0u;
    {
        const bool branch_taken_0x7ee0a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE0A0u;
        // 0x7ee0a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee0a0) {
            ctx->pc = 0x7EE0D8u;
            goto label_7ee0d8;
        }
    }
    ctx->pc = 0x7EE0A8u;
    // 0x7ee0a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7ee0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee0ac: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7EE0ACu;
    SET_GPR_U32(ctx, 31, 0x7EE0B4u);
    ctx->pc = 0x7EE0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE0ACu;
    // 0x7ee0b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7EE0ACu, 0x7EE0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE0B4u;
label_7ee0b4:
    // 0x7ee0b4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EE0B4u;
    {
        const bool branch_taken_0x7ee0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ee0b4) {
            ctx->pc = 0x7EE0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EE0B4u;
            // 0x7ee0b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EE0DCu;
            goto label_7ee0dc;
        }
    }
    ctx->pc = 0x7EE0BCu;
    // 0x7ee0bc: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x7EE0BCu;
    SET_GPR_U32(ctx, 31, 0x7EE0C4u);
    ctx->pc = 0x7EE0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE0BCu;
    // 0x7ee0c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x7EE0BCu, 0x7EE0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE0C4u;
label_7ee0c4:
    // 0x7ee0c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ee0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee0c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7ee0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee0cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7ee0ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee0d0: 0xc1faf08  jal         func_7EBC20
    ctx->pc = 0x7EE0D0u;
    SET_GPR_U32(ctx, 31, 0x7EE0D8u);
    ctx->pc = 0x7EE0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE0D0u;
    // 0x7ee0d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC20u, 0x7EE0D0u, 0x7EE0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE0D8u;
label_7ee0d8:
    // 0x7ee0d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7ee0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7ee0dc:
    // 0x7ee0dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7ee0dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ee0e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7ee0e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ee0e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ee0e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ee0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE0E8u;
        // 0x7ee0ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE0F0u;
}
