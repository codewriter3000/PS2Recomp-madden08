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

// Function: sub_0068B478
// Address: 0x68b478 - 0x68b4f8
void sub_0068B478_0x68b478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068B478_0x68b478");
#endif

    switch (ctx->pc) {
        case 0x68b4a4u: goto label_68b4a4;
        case 0x68b4b0u: goto label_68b4b0;
        case 0x68b4c4u: goto label_68b4c4;
        default: break;
    }

    ctx->pc = 0x68b478u;

    // 0x68b478: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x68b478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x68b47c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x68b47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x68b480: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x68b480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68b484: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x68b484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x68b488: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x68b488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x68b48c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x68b48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x68b490: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x68b490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x68b494: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x68b494u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x68b498: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68b498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68b49c: 0xc193654  jal         func_64D950
    ctx->pc = 0x68B49Cu;
    SET_GPR_U32(ctx, 31, 0x68B4A4u);
    ctx->pc = 0x68B4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B49Cu;
    // 0x68b4a0: 0x3c13008e  lui         $s3, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)142 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D950u, 0x68B49Cu, 0x68B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B4A4u;
label_68b4a4:
    // 0x68b4a4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68b4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68b4a8: 0x27b10014  addiu       $s1, $sp, 0x14
    ctx->pc = 0x68b4a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x68b4ac: 0xa440b604  sh          $zero, -0x49FC($v0)
    ctx->pc = 0x68b4acu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86B604u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B604u, _value); } while (0);
label_68b4b0:
    // 0x68b4b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68b4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b4b4: 0x2665c700  addiu       $a1, $s3, -0x3900
    ctx->pc = 0x68b4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952704));
    // 0x68b4b8: 0x2646b600  addiu       $a2, $s2, -0x4A00
    ctx->pc = 0x68b4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948352));
    // 0x68b4bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B4BCu;
    SET_GPR_U32(ctx, 31, 0x68B4C4u);
    ctx->pc = 0x68B4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B4BCu;
    // 0x68b4c0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B4BCu, 0x68B4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B4C4u;
label_68b4c4:
    // 0x68b4c4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x68b4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68b4c8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x68b4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x68b4cc: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x68B4CCu;
    {
        const bool branch_taken_0x68b4cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x68B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B4CCu;
        // 0x68b4d0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b4cc) {
            ctx->pc = 0x68B4B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68b4b0;
        }
    }
    ctx->pc = 0x68B4D4u;
    // 0x68b4d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x68b4d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b4d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x68b4d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68b4dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x68b4dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68b4e0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x68b4e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68b4e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x68b4e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68b4e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68b4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68b4ec: 0x3e00008  jr          $ra
    ctx->pc = 0x68B4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B4ECu;
        // 0x68b4f0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B4F4u;
    // 0x68b4f4: 0x0  nop
    ctx->pc = 0x68b4f4u;
    // NOP
}
