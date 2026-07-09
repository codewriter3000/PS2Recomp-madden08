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

// Function: FUN_0045c168
// Address: 0x45c168 - 0x45c208
void FUN_0045c168_0x45c168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045c168_0x45c168");
#endif

    switch (ctx->pc) {
        case 0x45c1a0u: goto label_45c1a0;
        case 0x45c1bcu: goto label_45c1bc;
        case 0x45c1ecu: goto label_45c1ec;
        default: break;
    }

    ctx->pc = 0x45c168u;

    // 0x45c168: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45c168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x45c16c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45c16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x45c170: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45c170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x45c174: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45c174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c178: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45c178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x45c17c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x45c17cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45c184: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45c184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x45c188: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x45c188u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x45c18c: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x45c18cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x45c190: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x45C190u;
    {
        const bool branch_taken_0x45c190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C190u;
        // 0x45c194: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45c190) {
            ctx->pc = 0x45C1C8u;
            goto label_45c1c8;
        }
    }
    ctx->pc = 0x45C198u;
    // 0x45c198: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x45c198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x45c19c: 0x0  nop
    ctx->pc = 0x45c19cu;
    // NOP
label_45c1a0:
    // 0x45c1a0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x45c1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x45c1a4: 0x2051018  mult        $v0, $s0, $a1
    ctx->pc = 0x45c1a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x45c1a8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x45c1a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c1ac: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x45c1acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x45c1b0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x45c1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x45c1b4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x45C1B4u;
    SET_GPR_U32(ctx, 31, 0x45C1BCu);
    ctx->pc = 0x45C1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C1B4u;
    // 0x45c1b8: 0x852823  subu        $a1, $a0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x45C1B4u, 0x45C1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C1BCu;
label_45c1bc:
    // 0x45c1bc: 0x250182b  sltu        $v1, $s2, $s0
    ctx->pc = 0x45c1bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x45c1c0: 0x5460fff7  bnel        $v1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x45C1C0u;
    {
        const bool branch_taken_0x45c1c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x45c1c0) {
            ctx->pc = 0x45C1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45C1C0u;
            // 0x45c1c4: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45C1A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45c1a0;
        }
    }
    ctx->pc = 0x45C1C8u;
label_45c1c8:
    // 0x45c1c8: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x45c1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x45c1cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x45c1ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c1d0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x45c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x45c1d4: 0x2461818  mult        $v1, $s2, $a2
    ctx->pc = 0x45c1d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x45c1d8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x45c1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x45c1dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x45c1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x45c1e0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x45c1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x45c1e4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x45C1E4u;
    SET_GPR_U32(ctx, 31, 0x45C1ECu);
    ctx->pc = 0x45C1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C1E4u;
    // 0x45c1e8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x45C1E4u, 0x45C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C1ECu;
label_45c1ec:
    // 0x45c1ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45c1ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x45c1f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45c1f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x45c1f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45c1f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45c1f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x45c1f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45c1fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45c200: 0x3e00008  jr          $ra
    ctx->pc = 0x45C200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C200u;
        // 0x45c204: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C208u;
}
