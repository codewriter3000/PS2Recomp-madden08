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

// Function: sub_0045C0E8
// Address: 0x45c0e8 - 0x45c168
void sub_0045C0E8_0x45c0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C0E8_0x45c0e8");
#endif

    switch (ctx->pc) {
        case 0x45c110u: goto label_45c110;
        case 0x45c124u: goto label_45c124;
        case 0x45c134u: goto label_45c134;
        case 0x45c148u: goto label_45c148;
        default: break;
    }

    ctx->pc = 0x45c0e8u;

    // 0x45c0e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45c0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x45c0ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45c0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x45c0f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45c0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x45c0f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45c0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c0f8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45c0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x45c0fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x45c0fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45c104: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x45c104u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c108: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45c108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x45c10c: 0x8e12000c  lw          $s2, 0xC($s0)
    ctx->pc = 0x45c10cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45c110:
    // 0x45c110: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x45c110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x45c114: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x45C114u;
    {
        const bool branch_taken_0x45c114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C114u;
        // 0x45c118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45c114) {
            ctx->pc = 0x45C148u;
            goto label_45c148;
        }
    }
    ctx->pc = 0x45C11Cu;
    // 0x45c11c: 0xc117016  jal         func_45C058
    ctx->pc = 0x45C11Cu;
    SET_GPR_U32(ctx, 31, 0x45C124u);
    ctx->pc = 0x45C120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C11Cu;
    // 0x45c120: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x45C11Cu, 0x45C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C124u;
label_45c124:
    // 0x45c124: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x45c124u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x45c128: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45c128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c12c: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x45C12Cu;
    SET_GPR_U32(ctx, 31, 0x45C134u);
    ctx->pc = 0x45C130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C12Cu;
    // 0x45c130: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x45C12Cu, 0x45C134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C134u;
label_45c134:
    // 0x45c134: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x45C134u;
    {
        const bool branch_taken_0x45c134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45c134) {
            ctx->pc = 0x45C138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45C134u;
            // 0x45c138: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45C110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45c110;
        }
    }
    ctx->pc = 0x45C13Cu;
    // 0x45c13c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45c13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c140: 0xc117082  jal         func_45C208
    ctx->pc = 0x45C140u;
    SET_GPR_U32(ctx, 31, 0x45C148u);
    ctx->pc = 0x45C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C140u;
    // 0x45c144: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C208u, 0x45C140u, 0x45C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C148u;
label_45c148:
    // 0x45c148: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45c148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x45c14c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45c14cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x45c150: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45c150u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45c154: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x45c154u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45c158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45c15c: 0x3e00008  jr          $ra
    ctx->pc = 0x45C15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C15Cu;
        // 0x45c160: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C164u;
    // 0x45c164: 0x0  nop
    ctx->pc = 0x45c164u;
    // NOP
}
