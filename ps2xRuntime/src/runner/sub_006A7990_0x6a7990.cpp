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

// Function: sub_006A7990
// Address: 0x6a7990 - 0x6a7a20
void sub_006A7990_0x6a7990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A7990_0x6a7990");
#endif

    switch (ctx->pc) {
        case 0x6a79b8u: goto label_6a79b8;
        case 0x6a79f0u: goto label_6a79f0;
        case 0x6a7a00u: goto label_6a7a00;
        default: break;
    }

    ctx->pc = 0x6a7990u;

    // 0x6a7990: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a7990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a7994: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a7994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a7998: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6a7998u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6a799c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a799cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a79a0: 0x8e02bdf8  lw          $v0, -0x4208($s0)
    ctx->pc = 0x6a79a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86BDF8u));
    // 0x6a79a4: 0x2611bdf8  addiu       $s1, $s0, -0x4208
    ctx->pc = 0x6a79a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950392));
    // 0x6a79a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A79A8u;
    {
        const bool branch_taken_0x6a79a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A79ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A79A8u;
        // 0x6a79ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a79a8) {
            ctx->pc = 0x6A79D0u;
            goto label_6a79d0;
        }
    }
    ctx->pc = 0x6A79B0u;
    // 0x6a79b0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6A79B0u;
    SET_GPR_U32(ctx, 31, 0x6A79B8u);
    ctx->pc = 0x6A79B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A79B0u;
    // 0x6a79b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6A79B0u, 0x6A79B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A79B8u;
label_6a79b8:
    // 0x6a79b8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6a79b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6a79bc: 0xae00bdf8  sw          $zero, -0x4208($s0)
    ctx->pc = 0x6a79bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294950392), GPR_U32(ctx, 0));
    // 0x6a79c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6a79c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6a79c4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6a79c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6a79c8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x6a79c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x6a79cc: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6a79ccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_6a79d0:
    // 0x6a79d0: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6a79d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6a79d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a79d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a79d8: 0x8c422990  lw          $v0, 0x2990($v0)
    ctx->pc = 0x6a79d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912990u));
    // 0x6a79dc: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6a79dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6a79e0: 0x5050000a  beql        $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6A79E0u;
    {
        const bool branch_taken_0x6a79e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x6a79e0) {
            ctx->pc = 0x6A79E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A79E0u;
            // 0x6a79e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A7A0Cu;
            goto label_6a7a0c;
        }
    }
    ctx->pc = 0x6A79E8u;
    // 0x6a79e8: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6A79E8u;
    SET_GPR_U32(ctx, 31, 0x6A79F0u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6A79E8u, 0x6A79F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A79F0u;
label_6a79f0:
    // 0x6a79f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a79f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a79f4: 0x8ca52990  lw          $a1, 0x2990($a1)
    ctx->pc = 0x6a79f4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912990u));
    // 0x6a79f8: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x6A79F8u;
    SET_GPR_U32(ctx, 31, 0x6A7A00u);
    ctx->pc = 0x6A79FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A79F8u;
    // 0x6a79fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x6A79F8u, 0x6A7A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7A00u;
label_6a7a00:
    // 0x6a7a00: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6a7a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6a7a04: 0xac302990  sw          $s0, 0x2990($at)
    ctx->pc = 0x6a7a04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x912990u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912990u, _value); } while (0);
    // 0x6a7a08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a7a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6a7a0c:
    // 0x6a7a0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a7a0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a7a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a7a14: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7A14u;
        // 0x6a7a18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A7A1Cu;
    // 0x6a7a1c: 0x0  nop
    ctx->pc = 0x6a7a1cu;
    // NOP
}
