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

// Function: sub_00813300
// Address: 0x813300 - 0x813368
void sub_00813300_0x813300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00813300_0x813300");
#endif

    switch (ctx->pc) {
        case 0x813328u: goto label_813328;
        case 0x813330u: goto label_813330;
        default: break;
    }

    ctx->pc = 0x813300u;

    // 0x813300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x813300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x813304: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x813304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x813308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x813308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x81330c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81330cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x813310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x813314: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x813314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813318: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x813318u;
    {
        const bool branch_taken_0x813318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813318u;
        // 0x81331c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813318) {
            ctx->pc = 0x81334Cu;
            goto label_81334c;
        }
    }
    ctx->pc = 0x813320u;
    // 0x813320: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x813320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813324: 0x0  nop
    ctx->pc = 0x813324u;
    // NOP
label_813328:
    // 0x813328: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x813328u;
    SET_GPR_U32(ctx, 31, 0x813330u);
    ctx->pc = 0x81332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813328u;
    // 0x81332c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x813328u, 0x813330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813330u;
label_813330:
    // 0x813330: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x813330u;
    {
        const bool branch_taken_0x813330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x813330) {
            ctx->pc = 0x813334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813330u;
            // 0x813334: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813340u;
            goto label_813340;
        }
    }
    ctx->pc = 0x813338u;
    // 0x813338: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x813338u;
    {
        const bool branch_taken_0x813338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813338u;
        // 0x81333c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813338) {
            ctx->pc = 0x813350u;
            goto label_813350;
        }
    }
    ctx->pc = 0x813340u;
label_813340:
    // 0x813340: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x813340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813344: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x813344u;
    {
        const bool branch_taken_0x813344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x813344) {
            ctx->pc = 0x813348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813344u;
            // 0x813348: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813328;
        }
    }
    ctx->pc = 0x81334Cu;
label_81334c:
    // 0x81334c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x81334cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_813350:
    // 0x813350: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x813350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x813354: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x813354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x813358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x813358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81335c: 0x3e00008  jr          $ra
    ctx->pc = 0x81335Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x813360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81335Cu;
        // 0x813360: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81335Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x813364u;
    // 0x813364: 0x0  nop
    ctx->pc = 0x813364u;
    // NOP
}
