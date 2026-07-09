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

// Function: sub_007F48C8
// Address: 0x7f48c8 - 0x7f4928
void sub_007F48C8_0x7f48c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F48C8_0x7f48c8");
#endif

    switch (ctx->pc) {
        case 0x7f48c8u: goto label_7f48c8;
        case 0x7f48ccu: goto label_7f48cc;
        case 0x7f48d0u: goto label_7f48d0;
        case 0x7f48d4u: goto label_7f48d4;
        case 0x7f48d8u: goto label_7f48d8;
        case 0x7f48dcu: goto label_7f48dc;
        case 0x7f48e0u: goto label_7f48e0;
        case 0x7f48e4u: goto label_7f48e4;
        case 0x7f48e8u: goto label_7f48e8;
        case 0x7f48ecu: goto label_7f48ec;
        case 0x7f48f0u: goto label_7f48f0;
        case 0x7f48f4u: goto label_7f48f4;
        case 0x7f48f8u: goto label_7f48f8;
        case 0x7f48fcu: goto label_7f48fc;
        case 0x7f4900u: goto label_7f4900;
        case 0x7f4904u: goto label_7f4904;
        case 0x7f4908u: goto label_7f4908;
        case 0x7f490cu: goto label_7f490c;
        case 0x7f4910u: goto label_7f4910;
        case 0x7f4914u: goto label_7f4914;
        case 0x7f4918u: goto label_7f4918;
        case 0x7f491cu: goto label_7f491c;
        case 0x7f4920u: goto label_7f4920;
        case 0x7f4924u: goto label_7f4924;
        default: break;
    }

    ctx->pc = 0x7f48c8u;

label_7f48c8:
    // 0x7f48c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f48c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7f48cc:
    // 0x7f48cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f48ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7f48d0:
    // 0x7f48d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f48d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7f48d4:
    // 0x7f48d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f48d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f48d8:
    // 0x7f48d8: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x7f48d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_7f48dc:
    // 0x7f48dc: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_7f48e0:
    if (ctx->pc == 0x7F48E0u) {
        ctx->pc = 0x7F48E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F48DCu;
        // 0x7f48e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F48E4u;
        goto label_7f48e4;
    }
    ctx->pc = 0x7F48DCu;
    {
        const bool branch_taken_0x7f48dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f48dc) {
            ctx->pc = 0x7F48E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F48DCu;
            // 0x7f48e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F4918u;
            goto label_7f4918;
        }
    }
    ctx->pc = 0x7F48E4u;
label_7f48e4:
    // 0x7f48e4: 0xc1f1048  jal         func_7C4120
label_7f48e8:
    if (ctx->pc == 0x7F48E8u) {
        ctx->pc = 0x7F48E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F48E4u;
        // 0x7f48e8: 0x93845a34  lbu         $a0, 0x5A34($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23092)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F48ECu;
        goto label_7f48ec;
    }
    ctx->pc = 0x7F48E4u;
    SET_GPR_U32(ctx, 31, 0x7F48ECu);
    ctx->pc = 0x7F48E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F48E4u;
    // 0x7f48e8: 0x93845a34  lbu         $a0, 0x5A34($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23092)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x7F48E4u, 0x7F48ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F48ECu;
label_7f48ec:
    // 0x7f48ec: 0xc1f1064  jal         func_7C4190
label_7f48f0:
    if (ctx->pc == 0x7F48F0u) {
        ctx->pc = 0x7F48F4u;
        goto label_7f48f4;
    }
    ctx->pc = 0x7F48ECu;
    SET_GPR_U32(ctx, 31, 0x7F48F4u);
    ctx->pc = 0x7C4190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4190u, 0x7F48ECu, 0x7F48F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F48F4u;
label_7f48f4:
    // 0x7f48f4: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x7f48f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_7f48f8:
    // 0x7f48f8: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x7f48f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_7f48fc:
    // 0x7f48fc: 0x40f809  jalr        $v0
label_7f4900:
    if (ctx->pc == 0x7F4900u) {
        ctx->pc = 0x7F4900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F48FCu;
        // 0x7f4900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F4904u;
        goto label_7f4904;
    }
    ctx->pc = 0x7F48FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7F4904u);
        ctx->pc = 0x7F4900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F48FCu;
        // 0x7f4900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F48FCu, 0x7F4904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F4904u;
label_7f4904:
    // 0x7f4904: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7f4904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f4908:
    // 0x7f4908: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f4908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f490c:
    // 0x7f490c: 0xc1fd298  jal         func_7F4A60
label_7f4910:
    if (ctx->pc == 0x7F4910u) {
        ctx->pc = 0x7F4910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F490Cu;
        // 0x7f4910: 0xa2030044  sb          $v1, 0x44($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F4914u;
        goto label_7f4914;
    }
    ctx->pc = 0x7F490Cu;
    SET_GPR_U32(ctx, 31, 0x7F4914u);
    ctx->pc = 0x7F4910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F490Cu;
    // 0x7f4910: 0xa2030044  sb          $v1, 0x44($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A60u, 0x7F490Cu, 0x7F4914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4914u;
label_7f4914:
    // 0x7f4914: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f4914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7f4918:
    // 0x7f4918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7f491c:
    // 0x7f491c: 0x3e00008  jr          $ra
label_7f4920:
    if (ctx->pc == 0x7F4920u) {
        ctx->pc = 0x7F4920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F491Cu;
        // 0x7f4920: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F4924u;
        goto label_7f4924;
    }
    ctx->pc = 0x7F491Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F491Cu;
        // 0x7f4920: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F491Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4924u;
label_7f4924:
    // 0x7f4924: 0x0  nop
    ctx->pc = 0x7f4924u;
    // NOP
}
