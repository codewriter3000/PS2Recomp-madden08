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

// Function: sub_002C6400
// Address: 0x2c6400 - 0x2c6468
void sub_002C6400_0x2c6400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C6400_0x2c6400");
#endif

    switch (ctx->pc) {
        case 0x2c6418u: goto label_2c6418;
        case 0x2c642cu: goto label_2c642c;
        case 0x2c6444u: goto label_2c6444;
        case 0x2c6450u: goto label_2c6450;
        default: break;
    }

    ctx->pc = 0x2c6400u;

    // 0x2c6400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c6400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c6404: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c6404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c6408: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c6408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c640c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c640cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c6410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c6414: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c6414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c6418:
    // 0x2c6418: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x2c6418u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x2c641c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c641cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c6420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6424: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x2C6424u;
    SET_GPR_U32(ctx, 31, 0x2C642Cu);
    ctx->pc = 0x2C6428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6424u;
    // 0x2c6428: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C6424u, 0x2C642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C642Cu;
label_2c642c:
    // 0x2c642c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2c642cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2c6430: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x2c6430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2c6434: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2C6434u;
    {
        const bool branch_taken_0x2c6434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c6434) {
            ctx->pc = 0x2C6418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c6418;
        }
    }
    ctx->pc = 0x2C643Cu;
    // 0x2c643c: 0xc1b6d7a  jal         func_6DB5E8
    ctx->pc = 0x2C643Cu;
    SET_GPR_U32(ctx, 31, 0x2C6444u);
    ctx->pc = 0x2C6440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C643Cu;
    // 0x2c6440: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB5E8u, 0x2C643Cu, 0x2C6444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6444u;
label_2c6444:
    // 0x2c6444: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c6444u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2c6448: 0xc1c26fa  jal         func_709BE8
    ctx->pc = 0x2C6448u;
    SET_GPR_U32(ctx, 31, 0x2C6450u);
    ctx->pc = 0x2C644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6448u;
    // 0x2c644c: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BE8u, 0x2C6448u, 0x2C6450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6450u;
label_2c6450:
    // 0x2c6450: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c6450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c6454: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c6454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c6458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c6458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c645c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C645Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C6460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C645Cu;
        // 0x2c6460: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C645Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C6464u;
    // 0x2c6464: 0x0  nop
    ctx->pc = 0x2c6464u;
    // NOP
}
