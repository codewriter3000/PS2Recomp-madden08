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

// Function: sub_0043E508
// Address: 0x43e508 - 0x43e580
void sub_0043E508_0x43e508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043E508_0x43e508");
#endif

    switch (ctx->pc) {
        case 0x43e520u: goto label_43e520;
        case 0x43e528u: goto label_43e528;
        case 0x43e530u: goto label_43e530;
        case 0x43e540u: goto label_43e540;
        case 0x43e550u: goto label_43e550;
        case 0x43e558u: goto label_43e558;
        case 0x43e560u: goto label_43e560;
        case 0x43e568u: goto label_43e568;
        default: break;
    }

    ctx->pc = 0x43e508u;

    // 0x43e508: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43e508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43e50c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43e50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43e510: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x43e510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43e514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43e514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43e518: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43E518u;
    SET_GPR_U32(ctx, 31, 0x43E520u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43E518u, 0x43E520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E520u;
label_43e520:
    // 0x43e520: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43E520u;
    SET_GPR_U32(ctx, 31, 0x43E528u);
    ctx->pc = 0x43E524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E520u;
    // 0x43e524: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43E520u, 0x43E528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E528u;
label_43e528:
    // 0x43e528: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x43E528u;
    SET_GPR_U32(ctx, 31, 0x43E530u);
    ctx->pc = 0x43E52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E528u;
    // 0x43e52c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x43E528u, 0x43E530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E530u;
label_43e530:
    // 0x43e530: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x43e530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e534: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43e534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e538: 0xc10579a  jal         func_415E68
    ctx->pc = 0x43E538u;
    SET_GPR_U32(ctx, 31, 0x43E540u);
    ctx->pc = 0x43E53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E538u;
    // 0x43e53c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415E68u, 0x43E538u, 0x43E540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E540u;
label_43e540:
    // 0x43e540: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x43e540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e544: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43e544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e548: 0xc10e700  jal         func_439C00
    ctx->pc = 0x43E548u;
    SET_GPR_U32(ctx, 31, 0x43E550u);
    ctx->pc = 0x43E54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E548u;
    // 0x43e54c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439C00u, 0x43E548u, 0x43E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E550u;
label_43e550:
    // 0x43e550: 0xc10929e  jal         func_424A78
    ctx->pc = 0x43E550u;
    SET_GPR_U32(ctx, 31, 0x43E558u);
    ctx->pc = 0x424A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x424A78u, 0x43E550u, 0x43E558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E558u;
label_43e558:
    // 0x43e558: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x43E558u;
    SET_GPR_U32(ctx, 31, 0x43E560u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x43E558u, 0x43E560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E560u;
label_43e560:
    // 0x43e560: 0xc105a64  jal         func_416990
    ctx->pc = 0x43E560u;
    SET_GPR_U32(ctx, 31, 0x43E568u);
    ctx->pc = 0x43E564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E560u;
    // 0x43e564: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416990u, 0x43E560u, 0x43E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E568u;
label_43e568:
    // 0x43e568: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43e568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43e56c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43e56cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43e570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43e570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43e574: 0x3e00008  jr          $ra
    ctx->pc = 0x43E574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E574u;
        // 0x43e578: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43E57Cu;
    // 0x43e57c: 0x0  nop
    ctx->pc = 0x43e57cu;
    // NOP
}
