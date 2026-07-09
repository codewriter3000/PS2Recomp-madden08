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

// Function: FUN_0039f938
// Address: 0x39f938 - 0x39f99c
void FUN_0039f938_0x39f938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f938_0x39f938");
#endif

    switch (ctx->pc) {
        case 0x39f954u: goto label_39f954;
        case 0x39f960u: goto label_39f960;
        case 0x39f974u: goto label_39f974;
        case 0x39f97cu: goto label_39f97c;
        case 0x39f98cu: goto label_39f98c;
        default: break;
    }

    ctx->pc = 0x39f938u;

    // 0x39f938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39f938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39f93c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f940: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39f940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39f944: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x39F944u;
    {
        const bool branch_taken_0x39f944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F944u;
        // 0x39f948: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f944) {
            ctx->pc = 0x39F984u;
            goto label_39f984;
        }
    }
    ctx->pc = 0x39F94Cu;
    // 0x39f94c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39F94Cu;
    SET_GPR_U32(ctx, 31, 0x39F954u);
    ctx->pc = 0x39F950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F94Cu;
    // 0x39f950: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F94Cu, 0x39F954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F954u;
label_39f954:
    // 0x39f954: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39f954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f958: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39F958u;
    SET_GPR_U32(ctx, 31, 0x39F960u);
    ctx->pc = 0x39F95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F958u;
    // 0x39f95c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F958u, 0x39F960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F960u;
label_39f960:
    // 0x39f960: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39f960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f964: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f968: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39f96c: 0xc0e2de2  jal         func_38B788
    ctx->pc = 0x39F96Cu;
    SET_GPR_U32(ctx, 31, 0x39F974u);
    ctx->pc = 0x39F970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F96Cu;
    // 0x39f970: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B788u, 0x39F96Cu, 0x39F974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F974u;
label_39f974:
    // 0x39f974: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39F974u;
    SET_GPR_U32(ctx, 31, 0x39F97Cu);
    ctx->pc = 0x39F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F974u;
    // 0x39f978: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39F974u, 0x39F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F97Cu;
label_39f97c:
    // 0x39f97c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39F97Cu;
    {
        const bool branch_taken_0x39f97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F97Cu;
        // 0x39f980: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f97c) {
            ctx->pc = 0x39F990u;
            goto label_39f990;
        }
    }
    ctx->pc = 0x39F984u;
label_39f984:
    // 0x39f984: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F984u;
    SET_GPR_U32(ctx, 31, 0x39F98Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F984u, 0x39F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F98Cu;
label_39f98c:
    // 0x39f98c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39f98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39f990:
    // 0x39f990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39f994: 0x3e00008  jr          $ra
    ctx->pc = 0x39F994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F994u;
        // 0x39f998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F99Cu;
}
