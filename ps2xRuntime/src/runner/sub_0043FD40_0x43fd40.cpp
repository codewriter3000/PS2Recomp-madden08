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

// Function: sub_0043FD40
// Address: 0x43fd40 - 0x43fda8
void sub_0043FD40_0x43fd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043FD40_0x43fd40");
#endif

    switch (ctx->pc) {
        case 0x43fd60u: goto label_43fd60;
        case 0x43fd78u: goto label_43fd78;
        default: break;
    }

    ctx->pc = 0x43fd40u;

    // 0x43fd40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43fd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43fd44: 0x93820e47  lbu         $v0, 0xE47($gp)
    ctx->pc = 0x43fd44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 3655)));
    // 0x43fd48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43fd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43fd4c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x43fd4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fd50: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x43FD50u;
    {
        const bool branch_taken_0x43fd50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43FD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FD50u;
        // 0x43fd54: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fd50) {
            ctx->pc = 0x43FD90u;
            goto label_43fd90;
        }
    }
    ctx->pc = 0x43FD58u;
    // 0x43fd58: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x43FD58u;
    SET_GPR_U32(ctx, 31, 0x43FD60u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x43FD58u, 0x43FD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FD60u;
label_43fd60:
    // 0x43fd60: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43fd60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43fd64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43fd64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fd68: 0x24a5cff0  addiu       $a1, $a1, -0x3010
    ctx->pc = 0x43fd68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954992));
    // 0x43fd6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43fd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fd70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43FD70u;
    SET_GPR_U32(ctx, 31, 0x43FD78u);
    ctx->pc = 0x43FD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FD70u;
    // 0x43fd74: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43FD70u, 0x43FD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FD78u;
label_43fd78:
    // 0x43fd78: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43FD78u;
    {
        const bool branch_taken_0x43fd78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x43FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FD78u;
        // 0x43fd7c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fd78) {
            ctx->pc = 0x43FD88u;
            goto label_43fd88;
        }
    }
    ctx->pc = 0x43FD80u;
    // 0x43fd80: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x43fd80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43fd84: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x43fd84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_43fd88:
    // 0x43fd88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43fd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43fd8c: 0xa3820e47  sb          $v0, 0xE47($gp)
    ctx->pc = 0x43fd8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 3655), (uint8_t)GPR_U32(ctx, 2));
label_43fd90:
    // 0x43fd90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43fd90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43fd94: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x43fd94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fd98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43fd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43fd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x43FD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43FDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FD9Cu;
        // 0x43fda0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43FD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43FDA4u;
    // 0x43fda4: 0x0  nop
    ctx->pc = 0x43fda4u;
    // NOP
}
