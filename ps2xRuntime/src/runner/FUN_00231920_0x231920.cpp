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

// Function: FUN_00231920
// Address: 0x231920 - 0x2319b0
void FUN_00231920_0x231920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00231920_0x231920");
#endif

    switch (ctx->pc) {
        case 0x231950u: goto label_231950;
        case 0x231968u: goto label_231968;
        case 0x2319a0u: goto label_2319a0;
        default: break;
    }

    ctx->pc = 0x231920u;

    // 0x231920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x231920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x231924: 0x9782dcb6  lhu         $v0, -0x234A($gp)
    ctx->pc = 0x231924u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958262)));
    // 0x231928: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x231928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23192c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23192cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x231930: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x231930u;
    {
        const bool branch_taken_0x231930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231930u;
        // 0x231934: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231930) {
            ctx->pc = 0x231990u;
            goto label_231990;
        }
    }
    ctx->pc = 0x231938u;
    // 0x231938: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x231938u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23193c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x23193cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x231940: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x231940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231944: 0x24a57618  addiu       $a1, $a1, 0x7618
    ctx->pc = 0x231944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30232));
    // 0x231948: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x231948u;
    SET_GPR_U32(ctx, 31, 0x231950u);
    ctx->pc = 0x23194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231948u;
    // 0x23194c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x231948u, 0x231950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231950u;
label_231950:
    // 0x231950: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x231950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231954: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x231954u;
    {
        const bool branch_taken_0x231954 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x231958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231954u;
        // 0x231958: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231954) {
            ctx->pc = 0x231970u;
            goto label_231970;
        }
    }
    ctx->pc = 0x23195Cu;
    // 0x23195c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23195cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231960: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x231960u;
    SET_GPR_U32(ctx, 31, 0x231968u);
    ctx->pc = 0x231964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231960u;
    // 0x231964: 0x24a5b2b0  addiu       $a1, $a1, -0x4D50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x231960u, 0x231968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231968u;
label_231968:
    // 0x231968: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x231968u;
    {
        const bool branch_taken_0x231968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231968u;
        // 0x23196c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231968) {
            ctx->pc = 0x2319A4u;
            goto label_2319a4;
        }
    }
    ctx->pc = 0x231970u;
label_231970:
    // 0x231970: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x231970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x231974: 0x2446b2c8  addiu       $a2, $v0, -0x4D38
    ctx->pc = 0x231974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947528));
    // 0x231978: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x231978u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B2C8u));
    // 0x23197c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x23197cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B2C9u));
    // 0x231980: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x231980u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x231984: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x231984u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x231988: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x231988u;
    {
        const bool branch_taken_0x231988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231988u;
        // 0x23198c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231988) {
            ctx->pc = 0x2319A4u;
            goto label_2319a4;
        }
    }
    ctx->pc = 0x231990u;
label_231990:
    // 0x231990: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x231990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x231994: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x231994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231998: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x231998u;
    SET_GPR_U32(ctx, 31, 0x2319A0u);
    ctx->pc = 0x23199Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231998u;
    // 0x23199c: 0x24a5b2b8  addiu       $a1, $a1, -0x4D48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x231998u, 0x2319A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2319A0u;
label_2319a0:
    // 0x2319a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2319a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2319a4:
    // 0x2319a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2319a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2319a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2319A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2319ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319A8u;
        // 0x2319ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2319A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2319B0u;
}
