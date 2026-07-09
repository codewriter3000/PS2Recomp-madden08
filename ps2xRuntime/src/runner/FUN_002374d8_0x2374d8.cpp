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

// Function: FUN_002374d8
// Address: 0x2374d8 - 0x237548
void FUN_002374d8_0x2374d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002374d8_0x2374d8");
#endif

    switch (ctx->pc) {
        case 0x237500u: goto label_237500;
        case 0x237518u: goto label_237518;
        case 0x23752cu: goto label_23752c;
        default: break;
    }

    ctx->pc = 0x2374d8u;

    // 0x2374d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2374d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2374dc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2374dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2374e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2374e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2374e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2374e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2374e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2374e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2374ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2374ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2374f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2374f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2374f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2374f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2374f8: 0xc11c366  jal         func_470D98
    ctx->pc = 0x2374F8u;
    SET_GPR_U32(ctx, 31, 0x237500u);
    ctx->pc = 0x2374FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374F8u;
    // 0x2374fc: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x2374F8u, 0x237500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237500u;
label_237500:
    // 0x237500: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x237500u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x237504: 0x10530009  beq         $v0, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x237504u;
    {
        const bool branch_taken_0x237504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x237508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237504u;
        // 0x237508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237504) {
            ctx->pc = 0x23752Cu;
            goto label_23752c;
        }
    }
    ctx->pc = 0x23750Cu;
    // 0x23750c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23750cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237510: 0xc11c37a  jal         func_470DE8
    ctx->pc = 0x237510u;
    SET_GPR_U32(ctx, 31, 0x237518u);
    ctx->pc = 0x237514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237510u;
    // 0x237514: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470DE8u, 0x237510u, 0x237518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237518u;
label_237518:
    // 0x237518: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x237518u;
    {
        const bool branch_taken_0x237518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x23751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237518u;
        // 0x23751c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237518) {
            ctx->pc = 0x23752Cu;
            goto label_23752c;
        }
    }
    ctx->pc = 0x237520u;
    // 0x237520: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x237520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237524: 0xc11c3c6  jal         func_470F18
    ctx->pc = 0x237524u;
    SET_GPR_U32(ctx, 31, 0x23752Cu);
    ctx->pc = 0x237528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237524u;
    // 0x237528: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470F18u, 0x237524u, 0x23752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23752Cu;
label_23752c:
    // 0x23752c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23752cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x237530: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x237530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237534: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x237534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237538: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x237538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23753c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23753cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237540: 0x3e00008  jr          $ra
    ctx->pc = 0x237540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237540u;
        // 0x237544: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237548u;
}
