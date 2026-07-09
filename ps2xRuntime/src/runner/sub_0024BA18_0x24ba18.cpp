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

// Function: sub_0024BA18
// Address: 0x24ba18 - 0x24ba68
void sub_0024BA18_0x24ba18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BA18_0x24ba18");
#endif

    switch (ctx->pc) {
        case 0x24ba48u: goto label_24ba48;
        default: break;
    }

    ctx->pc = 0x24ba18u;

    // 0x24ba18: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24ba18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24ba1c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ba1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ba20: 0x8c431a68  lw          $v1, 0x1A68($v0)
    ctx->pc = 0x24ba20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x151A68u));
    // 0x24ba24: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24ba24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24ba28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24ba28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24ba2c: 0x24a51468  addiu       $a1, $a1, 0x1468
    ctx->pc = 0x24ba2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5224));
    // 0x24ba30: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x24ba30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x24ba34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24ba34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ba38: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x24ba38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x24ba3c: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x24ba3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x24ba40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24BA40u;
    SET_GPR_U32(ctx, 31, 0x24BA48u);
    ctx->pc = 0x24BA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BA40u;
    // 0x24ba44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24BA40u, 0x24BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BA48u;
label_24ba48:
    // 0x24ba48: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x24ba48u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ba4c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x24ba4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x24ba50: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x24ba50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24ba54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ba54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ba58: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x24ba58u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x24ba5c: 0x3e00008  jr          $ra
    ctx->pc = 0x24BA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA5Cu;
        // 0x24ba60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BA64u;
    // 0x24ba64: 0x0  nop
    ctx->pc = 0x24ba64u;
    // NOP
}
