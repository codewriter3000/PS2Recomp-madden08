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

// Function: sub_0045BC08
// Address: 0x45bc08 - 0x45bc88
void sub_0045BC08_0x45bc08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045BC08_0x45bc08");
#endif

    switch (ctx->pc) {
        case 0x45bc2cu: goto label_45bc2c;
        case 0x45bc4cu: goto label_45bc4c;
        case 0x45bc5cu: goto label_45bc5c;
        case 0x45bc6cu: goto label_45bc6c;
        default: break;
    }

    ctx->pc = 0x45bc08u;

    // 0x45bc08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45bc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x45bc0c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45bc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x45bc10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45bc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x45bc14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45bc14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bc18: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x45bc18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bc1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45bc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x45bc20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x45bc20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x45bc24: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x45BC24u;
    SET_GPR_U32(ctx, 31, 0x45BC2Cu);
    ctx->pc = 0x45BC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BC24u;
    // 0x45bc28: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x45BC24u, 0x45BC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BC2Cu;
label_45bc2c:
    // 0x45bc2c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x45bc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45bc30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45bc30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bc34: 0x5204000a  beql        $s0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x45BC34u;
    {
        const bool branch_taken_0x45bc34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x45bc34) {
            ctx->pc = 0x45BC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45BC34u;
            // 0x45bc38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45BC60u;
            goto label_45bc60;
        }
    }
    ctx->pc = 0x45BC3Cu;
    // 0x45bc3c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x45BC3Cu;
    {
        const bool branch_taken_0x45bc3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45bc3c) {
            ctx->pc = 0x45BC4Cu;
            goto label_45bc4c;
        }
    }
    ctx->pc = 0x45BC44u;
    // 0x45bc44: 0xc115d28  jal         func_4574A0
    ctx->pc = 0x45BC44u;
    SET_GPR_U32(ctx, 31, 0x45BC4Cu);
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x45BC44u, 0x45BC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BC4Cu;
label_45bc4c:
    // 0x45bc4c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x45BC4Cu;
    {
        const bool branch_taken_0x45bc4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BC4Cu;
        // 0x45bc50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45bc4c) {
            ctx->pc = 0x45BC60u;
            goto label_45bc60;
        }
    }
    ctx->pc = 0x45BC54u;
    // 0x45bc54: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45BC54u;
    SET_GPR_U32(ctx, 31, 0x45BC5Cu);
    ctx->pc = 0x45BC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BC54u;
    // 0x45bc58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45BC54u, 0x45BC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BC5Cu;
label_45bc5c:
    // 0x45bc5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45bc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45bc60:
    // 0x45bc60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x45bc60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bc64: 0xc11701c  jal         func_45C070
    ctx->pc = 0x45BC64u;
    SET_GPR_U32(ctx, 31, 0x45BC6Cu);
    ctx->pc = 0x45BC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BC64u;
    // 0x45bc68: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C070u, 0x45BC64u, 0x45BC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BC6Cu;
label_45bc6c:
    // 0x45bc6c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45bc6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x45bc70: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45bc70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x45bc74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45bc74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45bc78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45bc78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45bc7c: 0x3e00008  jr          $ra
    ctx->pc = 0x45BC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BC7Cu;
        // 0x45bc80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BC84u;
    // 0x45bc84: 0x0  nop
    ctx->pc = 0x45bc84u;
    // NOP
}
