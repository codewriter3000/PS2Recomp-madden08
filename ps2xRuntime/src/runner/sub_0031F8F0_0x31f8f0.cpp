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

// Function: sub_0031F8F0
// Address: 0x31f8f0 - 0x31f950
void sub_0031F8F0_0x31f8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031F8F0_0x31f8f0");
#endif

    switch (ctx->pc) {
        case 0x31f91cu: goto label_31f91c;
        case 0x31f928u: goto label_31f928;
        default: break;
    }

    ctx->pc = 0x31f8f0u;

    // 0x31f8f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31f8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x31f8f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31f8f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f8f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31f8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x31f8fc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x31f8fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31f900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31f900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31f904: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31f904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f908: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31f908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31f90c: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x31f90cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x31f910: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x31f910u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f914: 0xc0c8198  jal         func_320660
    ctx->pc = 0x31F914u;
    SET_GPR_U32(ctx, 31, 0x31F91Cu);
    ctx->pc = 0x31F918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F914u;
    // 0x31f918: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320660u, 0x31F914u, 0x31F91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F91Cu;
label_31f91c:
    // 0x31f91c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31f91cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31f920: 0xc1eba58  jal         func_7AE960
    ctx->pc = 0x31F920u;
    SET_GPR_U32(ctx, 31, 0x31F928u);
    ctx->pc = 0x31F924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F920u;
    // 0x31f924: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE960u, 0x31F920u, 0x31F928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F928u;
label_31f928:
    // 0x31f928: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31f928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31f92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31f930: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31f930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31f934: 0x3e00008  jr          $ra
    ctx->pc = 0x31F934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F934u;
        // 0x31f938: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F93Cu;
    // 0x31f93c: 0x0  nop
    ctx->pc = 0x31f93cu;
    // NOP
    // 0x31f940: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x31f940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x31f944: 0x0  nop
    ctx->pc = 0x31f944u;
    // NOP
    // 0x31f948: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x31f948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x31f94c: 0x0  nop
    ctx->pc = 0x31f94cu;
    // NOP
}
