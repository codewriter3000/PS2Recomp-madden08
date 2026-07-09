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

// Function: sub_00691880
// Address: 0x691880 - 0x6918f0
void sub_00691880_0x691880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00691880_0x691880");
#endif

    switch (ctx->pc) {
        case 0x6918bcu: goto label_6918bc;
        case 0x6918ccu: goto label_6918cc;
        default: break;
    }

    ctx->pc = 0x691880u;

    // 0x691880: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x691880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x691884: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x691884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x691888: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x691888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69188c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x69188cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x691890: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x691890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x691894: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x691894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x691898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69189c: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x69189Cu;
    {
        const bool branch_taken_0x69189c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6918A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69189Cu;
        // 0x6918a0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69189c) {
            ctx->pc = 0x6918D4u;
            goto label_6918d4;
        }
    }
    ctx->pc = 0x6918A4u;
    // 0x6918a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6918a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6918a8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6918a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6918ac: 0x54820009  bnel        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6918ACu;
    {
        const bool branch_taken_0x6918ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6918ac) {
            ctx->pc = 0x6918B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6918ACu;
            // 0x6918b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6918D4u;
            goto label_6918d4;
        }
    }
    ctx->pc = 0x6918B4u;
    // 0x6918b4: 0xc1a4616  jal         func_691858
    ctx->pc = 0x6918B4u;
    SET_GPR_U32(ctx, 31, 0x6918BCu);
    ctx->pc = 0x691858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691858u, 0x6918B4u, 0x6918BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6918BCu;
label_6918bc:
    // 0x6918bc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6918bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6918c0: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x6918c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x6918c4: 0xc1a0cde  jal         func_683378
    ctx->pc = 0x6918C4u;
    SET_GPR_U32(ctx, 31, 0x6918CCu);
    ctx->pc = 0x6918C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6918C4u;
    // 0x6918c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683378u, 0x6918C4u, 0x6918CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6918CCu;
label_6918cc:
    // 0x6918cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6918CCu;
    {
        const bool branch_taken_0x6918cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6918D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6918CCu;
        // 0x6918d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6918cc) {
            ctx->pc = 0x6918D8u;
            goto label_6918d8;
        }
    }
    ctx->pc = 0x6918D4u;
label_6918d4:
    // 0x6918d4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6918d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6918d8:
    // 0x6918d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6918d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6918dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6918dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6918e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6918e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6918e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6918E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6918E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6918E4u;
        // 0x6918e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6918E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6918ECu;
    // 0x6918ec: 0x0  nop
    ctx->pc = 0x6918ecu;
    // NOP
}
