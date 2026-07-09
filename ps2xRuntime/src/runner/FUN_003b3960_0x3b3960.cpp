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

// Function: FUN_003b3960
// Address: 0x3b3960 - 0x3b3a2c
void FUN_003b3960_0x3b3960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b3960_0x3b3960");
#endif

    switch (ctx->pc) {
        case 0x3b3990u: goto label_3b3990;
        case 0x3b3998u: goto label_3b3998;
        case 0x3b39acu: goto label_3b39ac;
        case 0x3b39b4u: goto label_3b39b4;
        case 0x3b39c0u: goto label_3b39c0;
        case 0x3b39d0u: goto label_3b39d0;
        case 0x3b3a18u: goto label_3b3a18;
        default: break;
    }

    ctx->pc = 0x3b3960u;

    // 0x3b3960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b3960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b3964: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x3b3964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3b3968: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b3968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b396c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b396cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b3970: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b3970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b3974: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3B3974u;
    {
        const bool branch_taken_0x3b3974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3974u;
        // 0x3b3978: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3974) {
            ctx->pc = 0x3B39D8u;
            goto label_3b39d8;
        }
    }
    ctx->pc = 0x3B397Cu;
    // 0x3b397c: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3b397cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3b3980: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3B3980u;
    {
        const bool branch_taken_0x3b3980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B3984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3980u;
        // 0x3b3984: 0x28a20006  slti        $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3980) {
            ctx->pc = 0x3B39DCu;
            goto label_3b39dc;
        }
    }
    ctx->pc = 0x3B3988u;
    // 0x3b3988: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3B3988u;
    SET_GPR_U32(ctx, 31, 0x3B3990u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B3988u, 0x3B3990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3990u;
label_3b3990:
    // 0x3b3990: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B3990u;
    SET_GPR_U32(ctx, 31, 0x3B3998u);
    ctx->pc = 0x3B3994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3990u;
    // 0x3b3994: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B3990u, 0x3B3998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3998u;
label_3b3998:
    // 0x3b3998: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b3998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b399c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b399cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b39a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b39a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b39a4: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B39A4u;
    SET_GPR_U32(ctx, 31, 0x3B39ACu);
    ctx->pc = 0x3B39A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B39A4u;
    // 0x3b39a8: 0x240402e0  addiu       $a0, $zero, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B39A4u, 0x3B39ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B39ACu;
label_3b39ac:
    // 0x3b39ac: 0xc0ed328  jal         func_3B4CA0
    ctx->pc = 0x3B39ACu;
    SET_GPR_U32(ctx, 31, 0x3B39B4u);
    ctx->pc = 0x3B39B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B39ACu;
    // 0x3b39b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B4CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B4CA0u, 0x3B39ACu, 0x3B39B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B39B4u;
label_3b39b4:
    // 0x3b39b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b39b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b39b8: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3B39B8u;
    SET_GPR_U32(ctx, 31, 0x3B39C0u);
    ctx->pc = 0x3B39BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B39B8u;
    // 0x3b39bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B39B8u, 0x3B39C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B39C0u;
label_3b39c0:
    // 0x3b39c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b39c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b39c4: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3b39c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3b39c8: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B39C8u;
    SET_GPR_U32(ctx, 31, 0x3B39D0u);
    ctx->pc = 0x3B39CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B39C8u;
    // 0x3b39cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B39C8u, 0x3B39D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B39D0u;
label_3b39d0:
    // 0x3b39d0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3B39D0u;
    {
        const bool branch_taken_0x3b39d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B39D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B39D0u;
        // 0x3b39d4: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b39d0) {
            ctx->pc = 0x3B3A18u;
            goto label_3b3a18;
        }
    }
    ctx->pc = 0x3B39D8u;
label_3b39d8:
    // 0x3b39d8: 0x28a20006  slti        $v0, $a1, 0x6
    ctx->pc = 0x3b39d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
label_3b39dc:
    // 0x3b39dc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3B39DCu;
    {
        const bool branch_taken_0x3b39dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B39E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B39DCu;
        // 0x3b39e0: 0x28c20006  slti        $v0, $a2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b39dc) {
            ctx->pc = 0x3B3A18u;
            goto label_3b3a18;
        }
    }
    ctx->pc = 0x3B39E4u;
    // 0x3b39e4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3B39E4u;
    {
        const bool branch_taken_0x3b39e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B39E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B39E4u;
        // 0x3b39e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b39e4) {
            ctx->pc = 0x3B3A1Cu;
            goto label_3b3a1c;
        }
    }
    ctx->pc = 0x3B39ECu;
    // 0x3b39ec: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3b39ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3b39f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b39f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b39f4: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3b39f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3b39f8: 0x24c61d40  addiu       $a2, $a2, 0x1D40
    ctx->pc = 0x3b39f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7488));
    // 0x3b39fc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3b39fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3b3a00: 0x34a56c65  ori         $a1, $a1, 0x6C65
    ctx->pc = 0x3b3a00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27749);
    // 0x3b3a04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b3a04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b3a08: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3b3a08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b3a0c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x3b3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x3b3a10: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3B3A10u;
    SET_GPR_U32(ctx, 31, 0x3B3A18u);
    ctx->pc = 0x3B3A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3A10u;
    // 0x3b3a14: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3B3A10u, 0x3B3A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3A18u;
label_3b3a18:
    // 0x3b3a18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b3a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3a1c:
    // 0x3b3a1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b3a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b3a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b3a24: 0x3e00008  jr          $ra
    ctx->pc = 0x3B3A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3A24u;
        // 0x3b3a28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3A2Cu;
}
