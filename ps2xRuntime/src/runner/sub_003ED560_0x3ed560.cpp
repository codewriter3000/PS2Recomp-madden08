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

// Function: sub_003ED560
// Address: 0x3ed560 - 0x3ed5c0
void sub_003ED560_0x3ed560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ED560_0x3ed560");
#endif

    switch (ctx->pc) {
        case 0x3ed58cu: goto label_3ed58c;
        default: break;
    }

    ctx->pc = 0x3ed560u;

    // 0x3ed560: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ed560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ed564: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ed564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ed568: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ed568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ed56c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ed56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ed570: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ed570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed574: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x3ed574u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3ed578: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x3ED578u;
    {
        const bool branch_taken_0x3ed578 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED578u;
        // 0x3ed57c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed578) {
            ctx->pc = 0x3ED594u;
            goto label_3ed594;
        }
    }
    ctx->pc = 0x3ED580u;
    // 0x3ed580: 0x26040194  addiu       $a0, $s0, 0x194
    ctx->pc = 0x3ed580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 404));
    // 0x3ed584: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3ED584u;
    SET_GPR_U32(ctx, 31, 0x3ED58Cu);
    ctx->pc = 0x3ED588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED584u;
    // 0x3ed588: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3ED584u, 0x3ED58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED58Cu;
label_3ed58c:
    // 0x3ed58c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3ED58Cu;
    {
        const bool branch_taken_0x3ed58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED58Cu;
        // 0x3ed590: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed58c) {
            ctx->pc = 0x3ED59Cu;
            goto label_3ed59c;
        }
    }
    ctx->pc = 0x3ED594u;
label_3ed594:
    // 0x3ed594: 0xa2000194  sb          $zero, 0x194($s0)
    ctx->pc = 0x3ed594u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 404), (uint8_t)GPR_U32(ctx, 0));
    // 0x3ed598: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3ed598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3ed59c:
    // 0x3ed59c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ed59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ed5a0: 0xae02018c  sw          $v0, 0x18C($s0)
    ctx->pc = 0x3ed5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 396), GPR_U32(ctx, 2));
    // 0x3ed5a4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3ed5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3ed5a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ed5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ed5ac: 0xae030190  sw          $v1, 0x190($s0)
    ctx->pc = 0x3ed5acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 400), GPR_U32(ctx, 3));
    // 0x3ed5b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ed5b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ed5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3ED5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED5B4u;
        // 0x3ed5b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED5BCu;
    // 0x3ed5bc: 0x0  nop
    ctx->pc = 0x3ed5bcu;
    // NOP
}
