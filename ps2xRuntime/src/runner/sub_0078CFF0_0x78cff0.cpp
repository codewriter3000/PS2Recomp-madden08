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

// Function: sub_0078CFF0
// Address: 0x78cff0 - 0x78d038
void sub_0078CFF0_0x78cff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078CFF0_0x78cff0");
#endif

    switch (ctx->pc) {
        case 0x78d020u: goto label_78d020;
        default: break;
    }

    ctx->pc = 0x78cff0u;

    // 0x78cff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x78cff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78cff4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x78cff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x78cff8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x78cff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x78cffc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x78cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x78d000: 0x823018  mult        $a2, $a0, $v0
    ctx->pc = 0x78d000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x78d004: 0x8c70b868  lw          $s0, -0x4798($v1)
    ctx->pc = 0x78d004u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948968)));
    // 0x78d008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78d008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78d00c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x78d00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d010: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x78d010u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x78d014: 0x26100214  addiu       $s0, $s0, 0x214
    ctx->pc = 0x78d014u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 532));
    // 0x78d018: 0xc1e4ef8  jal         func_793BE0
    ctx->pc = 0x78D018u;
    SET_GPR_U32(ctx, 31, 0x78D020u);
    ctx->pc = 0x78D01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D018u;
    // 0x78d01c: 0x2068021  addu        $s0, $s0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793BE0u, 0x78D018u, 0x78D020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D020u;
label_78d020:
    // 0x78d020: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x78d020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x78d024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78d024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78d028: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x78d028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78d02c: 0x3e00008  jr          $ra
    ctx->pc = 0x78D02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D02Cu;
        // 0x78d030: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78D02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78D034u;
    // 0x78d034: 0x0  nop
    ctx->pc = 0x78d034u;
    // NOP
}
