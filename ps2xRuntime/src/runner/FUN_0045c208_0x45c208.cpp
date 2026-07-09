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

// Function: FUN_0045c208
// Address: 0x45c208 - 0x45c270
void FUN_0045c208_0x45c208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045c208_0x45c208");
#endif

    switch (ctx->pc) {
        case 0x45c254u: goto label_45c254;
        default: break;
    }

    ctx->pc = 0x45c208u;

    // 0x45c208: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45c208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45c20c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x45c20cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c210: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45c210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45c214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45c218: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45c218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c21c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x45c21cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45c220: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x45c220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x45c224: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x45c224u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x45c228: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x45C228u;
    {
        const bool branch_taken_0x45c228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C228u;
        // 0x45c22c: 0xc33023  subu        $a2, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45c228) {
            ctx->pc = 0x45C254u;
            goto label_45c254;
        }
    }
    ctx->pc = 0x45C230u;
    // 0x45c230: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x45c230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x45c234: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x45c234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x45c238: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45c238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x45c23c: 0x651018  mult        $v0, $v1, $a1
    ctx->pc = 0x45c23cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x45c240: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x45c240u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x45c244: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x45c244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x45c248: 0x3012  mflo        $a2
    ctx->pc = 0x45c248u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x45c24c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x45C24Cu;
    SET_GPR_U32(ctx, 31, 0x45C254u);
    ctx->pc = 0x45C250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C24Cu;
    // 0x45c250: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x45C24Cu, 0x45C254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C254u;
label_45c254:
    // 0x45c254: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x45c254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45c258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45c25c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x45c25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x45c260: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x45c260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x45c264: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45c264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45c268: 0x3e00008  jr          $ra
    ctx->pc = 0x45C268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C268u;
        // 0x45c26c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C270u;
}
