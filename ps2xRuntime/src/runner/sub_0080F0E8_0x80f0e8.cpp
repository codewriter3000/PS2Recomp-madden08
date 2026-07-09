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

// Function: sub_0080F0E8
// Address: 0x80f0e8 - 0x80f158
void sub_0080F0E8_0x80f0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080F0E8_0x80f0e8");
#endif

    switch (ctx->pc) {
        case 0x80f124u: goto label_80f124;
        case 0x80f13cu: goto label_80f13c;
        default: break;
    }

    ctx->pc = 0x80f0e8u;

    // 0x80f0e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x80f0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x80f0ec: 0x528c2  srl         $a1, $a1, 3
    ctx->pc = 0x80f0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x80f0f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x80f0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x80f0f4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x80f0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x80f0f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x80f0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x80f0fc: 0x680c2  srl         $s0, $a2, 3
    ctx->pc = 0x80f0fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    // 0x80f100: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x80f100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f104: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x80f104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x80f108: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x80f108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x80f10c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x80f10cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f110: 0x222800b  movn        $s0, $s1, $v0
    ctx->pc = 0x80f110u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    // 0x80f114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80f114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80f118: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x80f118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f11c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x80F11Cu;
    SET_GPR_U32(ctx, 31, 0x80F124u);
    ctx->pc = 0x80F120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F11Cu;
    // 0x80f120: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x80F11Cu, 0x80F124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F124u;
label_80f124:
    // 0x80f124: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x80f124u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x80f128: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x80F128u;
    {
        const bool branch_taken_0x80f128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F128u;
        // 0x80f12c: 0x2303023  subu        $a2, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f128) {
            ctx->pc = 0x80F13Cu;
            goto label_80f13c;
        }
    }
    ctx->pc = 0x80F130u;
    // 0x80f130: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x80f130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x80f134: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x80F134u;
    SET_GPR_U32(ctx, 31, 0x80F13Cu);
    ctx->pc = 0x80F138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F134u;
    // 0x80f138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x80F134u, 0x80F13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F13Cu;
label_80f13c:
    // 0x80f13c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x80f13cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x80f140: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x80f140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80f144: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x80f144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80f148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80f148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f14c: 0x3e00008  jr          $ra
    ctx->pc = 0x80F14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F14Cu;
        // 0x80f150: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80F154u;
    // 0x80f154: 0x0  nop
    ctx->pc = 0x80f154u;
    // NOP
}
