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

// Function: FUN_00328598
// Address: 0x328598 - 0x3285fc
void FUN_00328598_0x328598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00328598_0x328598");
#endif

    switch (ctx->pc) {
        case 0x3285c8u: goto label_3285c8;
        case 0x3285d4u: goto label_3285d4;
        case 0x3285e8u: goto label_3285e8;
        default: break;
    }

    ctx->pc = 0x328598u;

    // 0x328598: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32859c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32859cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3285a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3285a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3285a4: 0x24427120  addiu       $v0, $v0, 0x7120
    ctx->pc = 0x3285a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28960));
    // 0x3285a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3285a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3285ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3285acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3285b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3285b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3285b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3285b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3285b8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3285b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3285bc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3285bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3285c0: 0xc0c4480  jal         func_311200
    ctx->pc = 0x3285C0u;
    SET_GPR_U32(ctx, 31, 0x3285C8u);
    ctx->pc = 0x3285C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3285C0u;
    // 0x3285c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x3285C0u, 0x3285C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3285C8u;
label_3285c8:
    // 0x3285c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3285c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3285cc: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x3285CCu;
    SET_GPR_U32(ctx, 31, 0x3285D4u);
    ctx->pc = 0x3285D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3285CCu;
    // 0x3285d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x3285CCu, 0x3285D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3285D4u;
label_3285d4:
    // 0x3285d4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3285d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3285d8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3285D8u;
    {
        const bool branch_taken_0x3285d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3285DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3285D8u;
        // 0x3285dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3285d8) {
            ctx->pc = 0x3285E8u;
            goto label_3285e8;
        }
    }
    ctx->pc = 0x3285E0u;
    // 0x3285e0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3285E0u;
    SET_GPR_U32(ctx, 31, 0x3285E8u);
    ctx->pc = 0x3285E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3285E0u;
    // 0x3285e4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3285E0u, 0x3285E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3285E8u;
label_3285e8:
    // 0x3285e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3285e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3285ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3285ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3285f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3285f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3285f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3285F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3285F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3285F4u;
        // 0x3285f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3285F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3285FCu;
}
