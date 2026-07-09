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

// Function: FUN_005a1948
// Address: 0x5a1948 - 0x5a19a8
void FUN_005a1948_0x5a1948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a1948_0x5a1948");
#endif

    switch (ctx->pc) {
        case 0x5a1960u: goto label_5a1960;
        case 0x5a1968u: goto label_5a1968;
        default: break;
    }

    ctx->pc = 0x5a1948u;

    // 0x5a1948: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5a1948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5a194c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5a194cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5a1950: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5a1950u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a1954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a1954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a1958: 0xc168916  jal         func_5A2458
    ctx->pc = 0x5A1958u;
    SET_GPR_U32(ctx, 31, 0x5A1960u);
    ctx->pc = 0x5A195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1958u;
    // 0x5a195c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x5A1958u, 0x5A1960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1960u;
label_5a1960:
    // 0x5a1960: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5a1960u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a1964: 0x0  nop
    ctx->pc = 0x5a1964u;
    // NOP
label_5a1968:
    // 0x5a1968: 0x321c2  srl         $a0, $v1, 7
    ctx->pc = 0x5a1968u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 7));
    // 0x5a196c: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5A196Cu;
    {
        const bool branch_taken_0x5a196c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a196c) {
            ctx->pc = 0x5A1970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A196Cu;
            // 0x5a1970: 0x3063007f  andi        $v1, $v1, 0x7F (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A1974u;
            goto label_5a1974;
        }
    }
    ctx->pc = 0x5A1974u;
label_5a1974:
    // 0x5a1974: 0x14700003  bne         $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A1974u;
    {
        const bool branch_taken_0x5a1974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x5a1974) {
            ctx->pc = 0x5A1984u;
            goto label_5a1984;
        }
    }
    ctx->pc = 0x5A197Cu;
    // 0x5a197c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5A197Cu;
    {
        const bool branch_taken_0x5a197c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A197Cu;
        // 0x5a1980: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a197c) {
            ctx->pc = 0x5A1998u;
            goto label_5a1998;
        }
    }
    ctx->pc = 0x5A1984u;
label_5a1984:
    // 0x5a1984: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A1984u;
    {
        const bool branch_taken_0x5a1984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1984u;
        // 0x5a1988: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1984) {
            ctx->pc = 0x5A1994u;
            goto label_5a1994;
        }
    }
    ctx->pc = 0x5A198Cu;
    // 0x5a198c: 0x5080fff6  beql        $a0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x5A198Cu;
    {
        const bool branch_taken_0x5a198c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a198c) {
            ctx->pc = 0x5A1990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A198Cu;
            // 0x5a1990: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A1968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a1968;
        }
    }
    ctx->pc = 0x5A1994u;
label_5a1994:
    // 0x5a1994: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5a1994u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a1998:
    // 0x5a1998: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5a1998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a199c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a199cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a19a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5A19A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A19A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A19A0u;
        // 0x5a19a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A19A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A19A8u;
}
