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

// Function: sub_0075D340
// Address: 0x75d340 - 0x75d390
void sub_0075D340_0x75d340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075D340_0x75d340");
#endif

    switch (ctx->pc) {
        case 0x75d374u: goto label_75d374;
        default: break;
    }

    ctx->pc = 0x75d340u;

    // 0x75d340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x75d340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x75d344: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75d344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x75d348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75d348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75d34c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75d34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d350: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x75d350u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x75d354: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x75D354u;
    {
        const bool branch_taken_0x75d354 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x75D358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D354u;
        // 0x75d358: 0x2607002c  addiu       $a3, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d354) {
            ctx->pc = 0x75D37Cu;
            goto label_75d37c;
        }
    }
    ctx->pc = 0x75D35Cu;
    // 0x75d35c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x75d35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x75d360: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x75d360u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x75d364: 0x2609042c  addiu       $t1, $s0, 0x42C
    ctx->pc = 0x75d364u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 1068));
    // 0x75d368: 0x8e080014  lw          $t0, 0x14($s0)
    ctx->pc = 0x75d368u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x75d36c: 0xc1d7392  jal         func_75CE48
    ctx->pc = 0x75D36Cu;
    SET_GPR_U32(ctx, 31, 0x75D374u);
    ctx->pc = 0x75D370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75D36Cu;
    // 0x75d370: 0x8e0a0028  lw          $t2, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75CE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75CE48u, 0x75D36Cu, 0x75D374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D374u;
label_75d374:
    // 0x75d374: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x75d374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x75d378: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x75d378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_75d37c:
    // 0x75d37c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75d37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75d380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75d380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75d384: 0x3e00008  jr          $ra
    ctx->pc = 0x75D384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D384u;
        // 0x75d388: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D38Cu;
    // 0x75d38c: 0x0  nop
    ctx->pc = 0x75d38cu;
    // NOP
}
