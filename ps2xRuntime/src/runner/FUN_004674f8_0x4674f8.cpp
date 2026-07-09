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

// Function: FUN_004674f8
// Address: 0x4674f8 - 0x467570
void FUN_004674f8_0x4674f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004674f8_0x4674f8");
#endif

    switch (ctx->pc) {
        case 0x46752cu: goto label_46752c;
        case 0x467538u: goto label_467538;
        case 0x467544u: goto label_467544;
        case 0x467558u: goto label_467558;
        default: break;
    }

    ctx->pc = 0x4674f8u;

    // 0x4674f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4674f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4674fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4674fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467500: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x467504: 0x24425c30  addiu       $v0, $v0, 0x5C30
    ctx->pc = 0x467504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23600));
    // 0x467508: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46750c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x46750cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467510: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x467514: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x467514u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46751c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46751cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467520: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467520u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x467524: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x467524u;
    SET_GPR_U32(ctx, 31, 0x46752Cu);
    ctx->pc = 0x467528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467524u;
    // 0x467528: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x467524u, 0x46752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46752Cu;
label_46752c:
    // 0x46752c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46752cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467530: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467530u;
    SET_GPR_U32(ctx, 31, 0x467538u);
    ctx->pc = 0x467534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467530u;
    // 0x467534: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467530u, 0x467538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467538u;
label_467538:
    // 0x467538: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46753c: 0xc115cda  jal         func_457368
    ctx->pc = 0x46753Cu;
    SET_GPR_U32(ctx, 31, 0x467544u);
    ctx->pc = 0x467540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46753Cu;
    // 0x467540: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x46753Cu, 0x467544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467544u;
label_467544:
    // 0x467544: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467544u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467548: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467548u;
    {
        const bool branch_taken_0x467548 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467548u;
        // 0x46754c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467548) {
            ctx->pc = 0x46755Cu;
            goto label_46755c;
        }
    }
    ctx->pc = 0x467550u;
    // 0x467550: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467550u;
    SET_GPR_U32(ctx, 31, 0x467558u);
    ctx->pc = 0x467554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467550u;
    // 0x467554: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467550u, 0x467558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467558u;
label_467558:
    // 0x467558: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46755c:
    // 0x46755c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46755cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467560: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467560u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x467564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467568: 0x3e00008  jr          $ra
    ctx->pc = 0x467568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467568u;
        // 0x46756c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467570u;
}
