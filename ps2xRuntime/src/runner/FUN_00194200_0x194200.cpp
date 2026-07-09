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

// Function: FUN_00194200
// Address: 0x194200 - 0x194270
void FUN_00194200_0x194200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194200_0x194200");
#endif

    switch (ctx->pc) {
        case 0x194228u: goto label_194228;
        case 0x194250u: goto label_194250;
        default: break;
    }

    ctx->pc = 0x194200u;

    // 0x194200: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x194204: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x194204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x194208: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19420c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19420cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194210: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x194210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194214: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x194214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x194218: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x194218u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19421c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19421cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194220: 0xc0649ca  jal         func_192728
    ctx->pc = 0x194220u;
    SET_GPR_U32(ctx, 31, 0x194228u);
    ctx->pc = 0x194224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194220u;
    // 0x194224: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x194220u, 0x194228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194228u;
label_194228:
    // 0x194228: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x194228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x19422c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19422cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194230: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x194230u;
    {
        const bool branch_taken_0x194230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194230u;
        // 0x194234: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194230) {
            ctx->pc = 0x194254u;
            goto label_194254;
        }
    }
    ctx->pc = 0x194238u;
    // 0x194238: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x194238u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19423c: 0x240500a2  addiu       $a1, $zero, 0xA2
    ctx->pc = 0x19423cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    // 0x194240: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x194240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194244: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x194244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x194248: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x194248u;
    SET_GPR_U32(ctx, 31, 0x194250u);
    ctx->pc = 0x19424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194248u;
    // 0x19424c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x194248u, 0x194250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194250u;
label_194250:
    // 0x194250: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194254:
    // 0x194254: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x194254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194258: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x194258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19425c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19425cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194260: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x194260u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194268: 0x3e00008  jr          $ra
    ctx->pc = 0x194268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194268u;
        // 0x19426c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194270u;
}
