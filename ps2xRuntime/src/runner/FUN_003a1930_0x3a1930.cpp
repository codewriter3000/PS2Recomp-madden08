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

// Function: FUN_003a1930
// Address: 0x3a1930 - 0x3a197c
void FUN_003a1930_0x3a1930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1930_0x3a1930");
#endif

    switch (ctx->pc) {
        case 0x3a1948u: goto label_3a1948;
        case 0x3a1958u: goto label_3a1958;
        case 0x3a1960u: goto label_3a1960;
        case 0x3a1970u: goto label_3a1970;
        default: break;
    }

    ctx->pc = 0x3a1930u;

    // 0x3a1930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a1934: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1938: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A1938u;
    {
        const bool branch_taken_0x3a1938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1938u;
        // 0x3a193c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1938) {
            ctx->pc = 0x3A1968u;
            goto label_3a1968;
        }
    }
    ctx->pc = 0x3A1940u;
    // 0x3a1940: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1940u;
    SET_GPR_U32(ctx, 31, 0x3A1948u);
    ctx->pc = 0x3A1944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1940u;
    // 0x3a1944: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1940u, 0x3A1948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1948u;
label_3a1948:
    // 0x3a1948: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a1948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a194c: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a194cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    // 0x3a1950: 0xc0e3de4  jal         func_38F790
    ctx->pc = 0x3A1950u;
    SET_GPR_U32(ctx, 31, 0x3A1958u);
    ctx->pc = 0x3A1954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1950u;
    // 0x3a1954: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F790u, 0x3A1950u, 0x3A1958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1958u;
label_3a1958:
    // 0x3a1958: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A1958u;
    SET_GPR_U32(ctx, 31, 0x3A1960u);
    ctx->pc = 0x3A195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1958u;
    // 0x3a195c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A1958u, 0x3A1960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1960u;
label_3a1960:
    // 0x3a1960: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A1960u;
    {
        const bool branch_taken_0x3a1960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1960u;
        // 0x3a1964: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1960) {
            ctx->pc = 0x3A1974u;
            goto label_3a1974;
        }
    }
    ctx->pc = 0x3A1968u;
label_3a1968:
    // 0x3a1968: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1968u;
    SET_GPR_U32(ctx, 31, 0x3A1970u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1968u, 0x3A1970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1970u;
label_3a1970:
    // 0x3a1970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1974:
    // 0x3a1974: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1974u;
        // 0x3a1978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A197Cu;
}
