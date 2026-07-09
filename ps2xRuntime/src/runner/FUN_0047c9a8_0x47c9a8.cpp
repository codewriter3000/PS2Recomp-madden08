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

// Function: FUN_0047c9a8
// Address: 0x47c9a8 - 0x47ca20
void FUN_0047c9a8_0x47c9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047c9a8_0x47c9a8");
#endif

    switch (ctx->pc) {
        case 0x47c9fcu: goto label_47c9fc;
        case 0x47ca04u: goto label_47ca04;
        default: break;
    }

    ctx->pc = 0x47c9a8u;

    // 0x47c9a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x47c9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47c9ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47c9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47c9b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47c9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47c9b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x47c9b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c9b8: 0x8e051c2c  lw          $a1, 0x1C2C($s0)
    ctx->pc = 0x47c9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7212)));
    // 0x47c9bc: 0x8e041c28  lw          $a0, 0x1C28($s0)
    ctx->pc = 0x47c9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7208)));
    // 0x47c9c0: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x47c9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x47c9c4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x47c9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x47c9c8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x47C9C8u;
    {
        const bool branch_taken_0x47c9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C9C8u;
        // 0x47c9cc: 0xa41823  subu        $v1, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c9c8) {
            ctx->pc = 0x47CA10u;
            goto label_47ca10;
        }
    }
    ctx->pc = 0x47C9D0u;
    // 0x47c9d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x47c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x47c9d4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x47c9d4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x47c9d8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x47C9D8u;
    {
        const bool branch_taken_0x47c9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47c9d8) {
            ctx->pc = 0x47C9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47C9D8u;
            // 0x47c9dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x47C9E0u;
            goto label_47c9e0;
        }
    }
    ctx->pc = 0x47C9E0u;
label_47c9e0:
    // 0x47c9e0: 0x1810  mfhi        $v1
    ctx->pc = 0x47c9e0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x47c9e4: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x47C9E4u;
    {
        const bool branch_taken_0x47c9e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x47c9e4) {
            ctx->pc = 0x47C9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47C9E4u;
            // 0x47c9e8: 0x8e021c2c  lw          $v0, 0x1C2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47CA08u;
            goto label_47ca08;
        }
    }
    ctx->pc = 0x47C9ECu;
    // 0x47c9ec: 0x14a40003  bne         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x47C9ECu;
    {
        const bool branch_taken_0x47c9ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x47c9ec) {
            ctx->pc = 0x47C9FCu;
            goto label_47c9fc;
        }
    }
    ctx->pc = 0x47C9F4u;
    // 0x47c9f4: 0xc11f146  jal         func_47C518
    ctx->pc = 0x47C9F4u;
    SET_GPR_U32(ctx, 31, 0x47C9FCu);
    ctx->pc = 0x47C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C9F4u;
    // 0x47c9f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C518u, 0x47C9F4u, 0x47C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C9FCu;
label_47c9fc:
    // 0x47c9fc: 0xc11f146  jal         func_47C518
    ctx->pc = 0x47C9FCu;
    SET_GPR_U32(ctx, 31, 0x47CA04u);
    ctx->pc = 0x47CA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C9FCu;
    // 0x47ca00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C518u, 0x47C9FCu, 0x47CA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CA04u;
label_47ca04:
    // 0x47ca04: 0x8e021c2c  lw          $v0, 0x1C2C($s0)
    ctx->pc = 0x47ca04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7212)));
label_47ca08:
    // 0x47ca08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x47ca08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x47ca0c: 0xae021c2c  sw          $v0, 0x1C2C($s0)
    ctx->pc = 0x47ca0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7212), GPR_U32(ctx, 2));
label_47ca10:
    // 0x47ca10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47ca10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47ca14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47ca14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47ca18: 0x3e00008  jr          $ra
    ctx->pc = 0x47CA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CA18u;
        // 0x47ca1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CA20u;
}
