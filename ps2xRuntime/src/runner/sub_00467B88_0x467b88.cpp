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

// Function: sub_00467B88
// Address: 0x467b88 - 0x467c10
void sub_00467B88_0x467b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00467B88_0x467b88");
#endif

    switch (ctx->pc) {
        case 0x467bbcu: goto label_467bbc;
        case 0x467bc8u: goto label_467bc8;
        case 0x467bd4u: goto label_467bd4;
        case 0x467be8u: goto label_467be8;
        default: break;
    }

    ctx->pc = 0x467b88u;

    // 0x467b88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x467b8c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x467b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467b90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x467b94: 0x24425d20  addiu       $v0, $v0, 0x5D20
    ctx->pc = 0x467b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23840));
    // 0x467b98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x467b9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x467b9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467ba0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x467ba4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x467ba4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x467bac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x467bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467bb0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x467bb4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x467BB4u;
    SET_GPR_U32(ctx, 31, 0x467BBCu);
    ctx->pc = 0x467BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467BB4u;
    // 0x467bb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x467BB4u, 0x467BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467BBCu;
label_467bbc:
    // 0x467bbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x467bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467bc0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467BC0u;
    SET_GPR_U32(ctx, 31, 0x467BC8u);
    ctx->pc = 0x467BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467BC0u;
    // 0x467bc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467BC0u, 0x467BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467BC8u;
label_467bc8:
    // 0x467bc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467bcc: 0xc115cda  jal         func_457368
    ctx->pc = 0x467BCCu;
    SET_GPR_U32(ctx, 31, 0x467BD4u);
    ctx->pc = 0x467BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467BCCu;
    // 0x467bd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x467BCCu, 0x467BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467BD4u;
label_467bd4:
    // 0x467bd4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467bd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467bd8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467BD8u;
    {
        const bool branch_taken_0x467bd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x467BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467BD8u;
        // 0x467bdc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467bd8) {
            ctx->pc = 0x467BECu;
            goto label_467bec;
        }
    }
    ctx->pc = 0x467BE0u;
    // 0x467be0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467BE0u;
    SET_GPR_U32(ctx, 31, 0x467BE8u);
    ctx->pc = 0x467BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467BE0u;
    // 0x467be4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467BE0u, 0x467BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467BE8u;
label_467be8:
    // 0x467be8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467be8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_467bec:
    // 0x467bec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x467becu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467bf0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467bf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x467bf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x467BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467BF8u;
        // 0x467bfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467C00u;
    // 0x467c00: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x467c04: 0x0  nop
    ctx->pc = 0x467c04u;
    // NOP
    // 0x467c08: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x467c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x467c0c: 0x0  nop
    ctx->pc = 0x467c0cu;
    // NOP
}
