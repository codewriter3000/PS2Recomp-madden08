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

// Function: sub_00240160
// Address: 0x240160 - 0x240198
void sub_00240160_0x240160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240160_0x240160");
#endif

    switch (ctx->pc) {
        case 0x24017cu: goto label_24017c;
        default: break;
    }

    ctx->pc = 0x240160u;

    // 0x240160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x240160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x240164: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x240164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x240168: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x240168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24016c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24016cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240170: 0x24a5d678  addiu       $a1, $a1, -0x2988
    ctx->pc = 0x240170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956664));
    // 0x240174: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240174u;
    SET_GPR_U32(ctx, 31, 0x24017Cu);
    ctx->pc = 0x240178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240174u;
    // 0x240178: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240174u, 0x24017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24017Cu;
label_24017c:
    // 0x24017c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24017cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240180: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x240180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240184: 0x384207ff  xori        $v0, $v0, 0x7FF
    ctx->pc = 0x240184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2047);
    // 0x240188: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x240188u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24018c: 0x3e00008  jr          $ra
    ctx->pc = 0x24018Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24018Cu;
        // 0x240190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24018Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240194u;
    // 0x240194: 0x0  nop
    ctx->pc = 0x240194u;
    // NOP
}
