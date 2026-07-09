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

// Function: sub_004131E8
// Address: 0x4131e8 - 0x413290
void sub_004131E8_0x4131e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004131E8_0x4131e8");
#endif

    switch (ctx->pc) {
        case 0x413210u: goto label_413210;
        case 0x413224u: goto label_413224;
        case 0x413230u: goto label_413230;
        case 0x413258u: goto label_413258;
        case 0x413264u: goto label_413264;
        case 0x413278u: goto label_413278;
        default: break;
    }

    ctx->pc = 0x4131e8u;

    // 0x4131e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4131e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4131ec: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x4131ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4131f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4131f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4131f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4131f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4131f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4131f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4131fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4131fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413200: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x413200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413204: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x413204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x413208: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x413208u;
    SET_GPR_U32(ctx, 31, 0x413210u);
    ctx->pc = 0x41320Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413208u;
    // 0x41320c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x413208u, 0x413210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413210u;
label_413210:
    // 0x413210: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x413210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x413214: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x413214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413218: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x413218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x41321c: 0xc104b66  jal         func_412D98
    ctx->pc = 0x41321Cu;
    SET_GPR_U32(ctx, 31, 0x413224u);
    ctx->pc = 0x413220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41321Cu;
    // 0x413220: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412D98u, 0x41321Cu, 0x413224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413224u;
label_413224:
    // 0x413224: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x413224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413228: 0xc104bda  jal         func_412F68
    ctx->pc = 0x413228u;
    SET_GPR_U32(ctx, 31, 0x413230u);
    ctx->pc = 0x41322Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413228u;
    // 0x41322c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412F68u, 0x413228u, 0x413230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413230u;
label_413230:
    // 0x413230: 0x8f8309a0  lw          $v1, 0x9A0($gp)
    ctx->pc = 0x413230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413234: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x413234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x413238: 0x8c6200e0  lw          $v0, 0xE0($v1)
    ctx->pc = 0x413238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 224)));
    // 0x41323c: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41323Cu;
    {
        const bool branch_taken_0x41323c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x41323c) {
            ctx->pc = 0x413250u;
            goto label_413250;
        }
    }
    ctx->pc = 0x413244u;
    // 0x413244: 0x8c6200ec  lw          $v0, 0xEC($v1)
    ctx->pc = 0x413244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 236)));
    // 0x413248: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x413248u;
    {
        const bool branch_taken_0x413248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x41324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413248u;
        // 0x41324c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413248) {
            ctx->pc = 0x41325Cu;
            goto label_41325c;
        }
    }
    ctx->pc = 0x413250u;
label_413250:
    // 0x413250: 0xc104c26  jal         func_413098
    ctx->pc = 0x413250u;
    SET_GPR_U32(ctx, 31, 0x413258u);
    ctx->pc = 0x413254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413250u;
    // 0x413254: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413098u, 0x413250u, 0x413258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413258u;
label_413258:
    // 0x413258: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x413258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_41325c:
    // 0x41325c: 0xc104bb0  jal         func_412EC0
    ctx->pc = 0x41325Cu;
    SET_GPR_U32(ctx, 31, 0x413264u);
    ctx->pc = 0x413260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41325Cu;
    // 0x413260: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412EC0u, 0x41325Cu, 0x413264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413264u;
label_413264:
    // 0x413264: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x413264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x413268: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x413268u;
    {
        const bool branch_taken_0x413268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413268u;
        // 0x41326c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413268) {
            ctx->pc = 0x41327Cu;
            goto label_41327c;
        }
    }
    ctx->pc = 0x413270u;
    // 0x413270: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x413270u;
    SET_GPR_U32(ctx, 31, 0x413278u);
    ctx->pc = 0x413274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413270u;
    // 0x413274: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x413270u, 0x413278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413278u;
label_413278:
    // 0x413278: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x413278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_41327c:
    // 0x41327c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x41327cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x413280: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x413280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x413284: 0x3e00008  jr          $ra
    ctx->pc = 0x413284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x413288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413284u;
        // 0x413288: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x413284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41328Cu;
    // 0x41328c: 0x0  nop
    ctx->pc = 0x41328cu;
    // NOP
}
