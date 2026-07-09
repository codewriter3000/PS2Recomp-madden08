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

// Function: sub_006A29D0
// Address: 0x6a29d0 - 0x6a2a28
void sub_006A29D0_0x6a29d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A29D0_0x6a29d0");
#endif

    switch (ctx->pc) {
        case 0x6a29f4u: goto label_6a29f4;
        case 0x6a2a0cu: goto label_6a2a0c;
        default: break;
    }

    ctx->pc = 0x6a29d0u;

    // 0x6a29d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a29d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a29d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6a29d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6a29d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a29d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a29dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a29dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a29e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a29e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a29e4: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6A29E4u;
    {
        const bool branch_taken_0x6a29e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A29E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A29E4u;
        // 0x6a29e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a29e4) {
            ctx->pc = 0x6A2A10u;
            goto label_6a2a10;
        }
    }
    ctx->pc = 0x6A29ECu;
    // 0x6a29ec: 0xc151478  jal         func_5451E0
    ctx->pc = 0x6A29ECu;
    SET_GPR_U32(ctx, 31, 0x6A29F4u);
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6A29ECu, 0x6A29F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A29F4u;
label_6a29f4:
    // 0x6a29f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6a29f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a29f8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6a29f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6a29fc: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A29FCu;
    {
        const bool branch_taken_0x6a29fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A2A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A29FCu;
        // 0x6a2a00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a29fc) {
            ctx->pc = 0x6A2A14u;
            goto label_6a2a14;
        }
    }
    ctx->pc = 0x6A2A04u;
    // 0x6a2a04: 0xc175d3c  jal         func_5D74F0
    ctx->pc = 0x6A2A04u;
    SET_GPR_U32(ctx, 31, 0x6A2A0Cu);
    ctx->pc = 0x5D74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D74F0u, 0x6A2A04u, 0x6A2A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2A0Cu;
label_6a2a0c:
    // 0x6a2a0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a2a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6a2a10:
    // 0x6a2a10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a2a10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a2a14:
    // 0x6a2a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2a18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a2a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a2a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2A1Cu;
        // 0x6a2a20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2A24u;
    // 0x6a2a24: 0x0  nop
    ctx->pc = 0x6a2a24u;
    // NOP
}
