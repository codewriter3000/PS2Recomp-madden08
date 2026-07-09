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

// Function: sub_002651D0
// Address: 0x2651d0 - 0x265230
void sub_002651D0_0x2651d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002651D0_0x2651d0");
#endif

    switch (ctx->pc) {
        case 0x2651e8u: goto label_2651e8;
        case 0x2651f8u: goto label_2651f8;
        case 0x265214u: goto label_265214;
        default: break;
    }

    ctx->pc = 0x2651d0u;

    // 0x2651d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2651d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2651d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2651d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2651d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2651d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2651dc: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x2651dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2651e0: 0xc0997ba  jal         func_265EE8
    ctx->pc = 0x2651E0u;
    SET_GPR_U32(ctx, 31, 0x2651E8u);
    ctx->pc = 0x2651E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2651E0u;
    // 0x2651e4: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EE8u, 0x2651E0u, 0x2651E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2651E8u;
label_2651e8:
    // 0x2651e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2651E8u;
    {
        const bool branch_taken_0x2651e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2651ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651E8u;
        // 0x2651ec: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2651e8) {
            ctx->pc = 0x265200u;
            goto label_265200;
        }
    }
    ctx->pc = 0x2651F0u;
    // 0x2651f0: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x2651F0u;
    SET_GPR_U32(ctx, 31, 0x2651F8u);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x2651F0u, 0x2651F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2651F8u;
label_2651f8:
    // 0x2651f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2651f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2651fc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2651fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_265200:
    // 0x265200: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x265200u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265204: 0x24a5a4d0  addiu       $a1, $a1, -0x5B30
    ctx->pc = 0x265204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943952));
    // 0x265208: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x265208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26520c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26520Cu;
    SET_GPR_U32(ctx, 31, 0x265214u);
    ctx->pc = 0x265210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26520Cu;
    // 0x265210: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26520Cu, 0x265214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265214u;
label_265214:
    // 0x265214: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x265214u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x265218: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x265218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26521c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26521cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x265220: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x265220u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x265224: 0x3e00008  jr          $ra
    ctx->pc = 0x265224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265224u;
        // 0x265228: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26522Cu;
    // 0x26522c: 0x0  nop
    ctx->pc = 0x26522cu;
    // NOP
}
