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

// Function: sub_00789FC0
// Address: 0x789fc0 - 0x78a020
void sub_00789FC0_0x789fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789FC0_0x789fc0");
#endif

    switch (ctx->pc) {
        case 0x789fdcu: goto label_789fdc;
        default: break;
    }

    ctx->pc = 0x789fc0u;

    // 0x789fc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x789fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x789fc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x789fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x789fc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x789fc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789fcc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x789fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x789fd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x789fd4: 0xc1e2536  jal         func_7894D8
    ctx->pc = 0x789FD4u;
    SET_GPR_U32(ctx, 31, 0x789FDCu);
    ctx->pc = 0x789FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789FD4u;
    // 0x789fd8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7894D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7894D8u, 0x789FD4u, 0x789FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789FDCu;
label_789fdc:
    // 0x789fdc: 0x442000b  bltzl       $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x789FDCu;
    {
        const bool branch_taken_0x789fdc = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x789fdc) {
            ctx->pc = 0x789FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789FDCu;
            // 0x789fe0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A00Cu;
            goto label_78a00c;
        }
    }
    ctx->pc = 0x789FE4u;
    // 0x789fe4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x789fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x789fe8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x789fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x789fec: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x789fecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x789ff0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x789ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x789ff4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x789ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x789ff8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x789FF8u;
    {
        const bool branch_taken_0x789ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x789ff8) {
            ctx->pc = 0x789FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789FF8u;
            // 0x789ffc: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A000u;
            goto label_78a000;
        }
    }
    ctx->pc = 0x78A000u;
label_78a000:
    // 0x78a000: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x78a000u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x78a004: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78a004u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a008: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78a008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_78a00c:
    // 0x78a00c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78a00cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78a010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78a010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78a014: 0x3e00008  jr          $ra
    ctx->pc = 0x78A014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A014u;
        // 0x78a018: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A01Cu;
    // 0x78a01c: 0x0  nop
    ctx->pc = 0x78a01cu;
    // NOP
}
