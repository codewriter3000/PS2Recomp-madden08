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

// Function: sub_005040E0
// Address: 0x5040e0 - 0x504138
void sub_005040E0_0x5040e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005040E0_0x5040e0");
#endif

    switch (ctx->pc) {
        case 0x5040fcu: goto label_5040fc;
        case 0x50411cu: goto label_50411c;
        case 0x504124u: goto label_504124;
        default: break;
    }

    ctx->pc = 0x5040e0u;

    // 0x5040e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5040e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5040e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5040e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5040e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5040e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5040ec: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5040ECu;
    {
        const bool branch_taken_0x5040ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5040F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5040ECu;
        // 0x5040f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5040ec) {
            ctx->pc = 0x504104u;
            goto label_504104;
        }
    }
    ctx->pc = 0x5040F4u;
    // 0x5040f4: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x5040F4u;
    SET_GPR_U32(ctx, 31, 0x5040FCu);
    ctx->pc = 0x5040F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5040F4u;
    // 0x5040f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x5040F4u, 0x5040FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5040FCu;
label_5040fc:
    // 0x5040fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5040FCu;
    {
        const bool branch_taken_0x5040fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5040fc) {
            ctx->pc = 0x50411Cu;
            goto label_50411c;
        }
    }
    ctx->pc = 0x504104u;
label_504104:
    // 0x504104: 0x4a00005  bltz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x504104u;
    {
        const bool branch_taken_0x504104 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x504108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504104u;
        // 0x504108: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x504104) {
            ctx->pc = 0x50411Cu;
            goto label_50411c;
        }
    }
    ctx->pc = 0x50410Cu;
    // 0x50410c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50410Cu;
    {
        const bool branch_taken_0x50410c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50410Cu;
        // 0x504110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50410c) {
            ctx->pc = 0x50411Cu;
            goto label_50411c;
        }
    }
    ctx->pc = 0x504114u;
    // 0x504114: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x504114u;
    SET_GPR_U32(ctx, 31, 0x50411Cu);
    ctx->pc = 0x504118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504114u;
    // 0x504118: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x504114u, 0x50411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50411Cu;
label_50411c:
    // 0x50411c: 0xc12b2c2  jal         func_4ACB08
    ctx->pc = 0x50411Cu;
    SET_GPR_U32(ctx, 31, 0x504124u);
    ctx->pc = 0x504120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50411Cu;
    // 0x504120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACB08u, 0x50411Cu, 0x504124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504124u;
label_504124:
    // 0x504124: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x504124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x504128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x504128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50412c: 0x3e00008  jr          $ra
    ctx->pc = 0x50412Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50412Cu;
        // 0x504130: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50412Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504134u;
    // 0x504134: 0x0  nop
    ctx->pc = 0x504134u;
    // NOP
}
