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

// Function: FUN_005ef140
// Address: 0x5ef140 - 0x5ef1c0
void FUN_005ef140_0x5ef140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ef140_0x5ef140");
#endif

    switch (ctx->pc) {
        case 0x5ef168u: goto label_5ef168;
        case 0x5ef178u: goto label_5ef178;
        case 0x5ef180u: goto label_5ef180;
        case 0x5ef188u: goto label_5ef188;
        case 0x5ef190u: goto label_5ef190;
        case 0x5ef1a0u: goto label_5ef1a0;
        case 0x5ef1a8u: goto label_5ef1a8;
        case 0x5ef1b0u: goto label_5ef1b0;
        default: break;
    }

    ctx->pc = 0x5ef140u;

    // 0x5ef140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5ef140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5ef144: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5ef144u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ef148: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ef148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5ef14c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ef14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ef150: 0x14a00011  bnez        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5EF150u;
    {
        const bool branch_taken_0x5ef150 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF150u;
        // 0x5ef154: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef150) {
            ctx->pc = 0x5EF198u;
            goto label_5ef198;
        }
    }
    ctx->pc = 0x5EF158u;
    // 0x5ef158: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ef158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef15c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5ef15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5ef160: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5EF160u;
    SET_GPR_U32(ctx, 31, 0x5EF168u);
    ctx->pc = 0x5EF164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF160u;
    // 0x5ef164: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5EF160u, 0x5EF168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF168u;
label_5ef168:
    // 0x5ef168: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ef168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ef16c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5ef16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5ef170: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5EF170u;
    SET_GPR_U32(ctx, 31, 0x5EF178u);
    ctx->pc = 0x5EF174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF170u;
    // 0x5ef174: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5EF170u, 0x5EF178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF178u;
label_5ef178:
    // 0x5ef178: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x5EF178u;
    SET_GPR_U32(ctx, 31, 0x5EF180u);
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x5EF178u, 0x5EF180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF180u;
label_5ef180:
    // 0x5ef180: 0xc1d3f48  jal         func_74FD20
    ctx->pc = 0x5EF180u;
    SET_GPR_U32(ctx, 31, 0x5EF188u);
    ctx->pc = 0x74FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FD20u, 0x5EF180u, 0x5EF188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF188u;
label_5ef188:
    // 0x5ef188: 0xc1d400e  jal         func_750038
    ctx->pc = 0x5EF188u;
    SET_GPR_U32(ctx, 31, 0x5EF190u);
    ctx->pc = 0x5EF18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF188u;
    // 0x5ef18c: 0x92040070  lbu         $a0, 0x70($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x5EF188u, 0x5EF190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF190u;
label_5ef190:
    // 0x5ef190: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5EF190u;
    {
        const bool branch_taken_0x5ef190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF190u;
        // 0x5ef194: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef190) {
            ctx->pc = 0x5EF1B4u;
            goto label_5ef1b4;
        }
    }
    ctx->pc = 0x5EF198u;
label_5ef198:
    // 0x5ef198: 0xc1d4010  jal         func_750040
    ctx->pc = 0x5EF198u;
    SET_GPR_U32(ctx, 31, 0x5EF1A0u);
    ctx->pc = 0x750040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750040u, 0x5EF198u, 0x5EF1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF1A0u;
label_5ef1a0:
    // 0x5ef1a0: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x5EF1A0u;
    SET_GPR_U32(ctx, 31, 0x5EF1A8u);
    ctx->pc = 0x5EF1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF1A0u;
    // 0x5ef1a4: 0xa2020070  sb          $v0, 0x70($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x5EF1A0u, 0x5EF1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF1A8u;
label_5ef1a8:
    // 0x5ef1a8: 0xc1d3fa4  jal         func_74FE90
    ctx->pc = 0x5EF1A8u;
    SET_GPR_U32(ctx, 31, 0x5EF1B0u);
    ctx->pc = 0x74FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FE90u, 0x5EF1A8u, 0x5EF1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF1B0u;
label_5ef1b0:
    // 0x5ef1b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5ef1b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5ef1b4:
    // 0x5ef1b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ef1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ef1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF1B8u;
        // 0x5ef1bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF1C0u;
}
