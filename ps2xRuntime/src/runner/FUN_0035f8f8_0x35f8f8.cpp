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

// Function: FUN_0035f8f8
// Address: 0x35f8f8 - 0x35f968
void FUN_0035f8f8_0x35f8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035f8f8_0x35f8f8");
#endif

    switch (ctx->pc) {
        case 0x35f918u: goto label_35f918;
        case 0x35f920u: goto label_35f920;
        case 0x35f934u: goto label_35f934;
        case 0x35f944u: goto label_35f944;
        case 0x35f950u: goto label_35f950;
        default: break;
    }

    ctx->pc = 0x35f8f8u;

    // 0x35f8f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35f8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x35f8fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35f8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x35f900: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35f900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x35f904: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35f904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f908: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35f908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x35f90c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f90cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f910: 0xc117a02  jal         func_45E808
    ctx->pc = 0x35F910u;
    SET_GPR_U32(ctx, 31, 0x35F918u);
    ctx->pc = 0x35F914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F910u;
    // 0x35f914: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35F910u, 0x35F918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F918u;
label_35f918:
    // 0x35f918: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x35F918u;
    SET_GPR_U32(ctx, 31, 0x35F920u);
    ctx->pc = 0x35F91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F918u;
    // 0x35f91c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35F918u, 0x35F920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F920u;
label_35f920:
    // 0x35f920: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35f920u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f924: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x35f924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x35f928: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35f928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f92c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x35F92Cu;
    SET_GPR_U32(ctx, 31, 0x35F934u);
    ctx->pc = 0x35F930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F92Cu;
    // 0x35f930: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35F92Cu, 0x35F934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F934u;
label_35f934:
    // 0x35f934: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35f934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f938: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35f938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f93c: 0xc0d7d14  jal         func_35F450
    ctx->pc = 0x35F93Cu;
    SET_GPR_U32(ctx, 31, 0x35F944u);
    ctx->pc = 0x35F940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F93Cu;
    // 0x35f940: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35F450u, 0x35F93Cu, 0x35F944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F944u;
label_35f944:
    // 0x35f944: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35f944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f948: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x35F948u;
    SET_GPR_U32(ctx, 31, 0x35F950u);
    ctx->pc = 0x35F94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F948u;
    // 0x35f94c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35F948u, 0x35F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F950u;
label_35f950:
    // 0x35f950: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35f950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35f954: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35f954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35f958: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35f958u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35f95c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f960: 0x3e00008  jr          $ra
    ctx->pc = 0x35F960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F960u;
        // 0x35f964: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F968u;
}
