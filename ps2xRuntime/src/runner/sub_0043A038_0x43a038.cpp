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

// Function: sub_0043A038
// Address: 0x43a038 - 0x43a0c0
void sub_0043A038_0x43a038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043A038_0x43a038");
#endif

    switch (ctx->pc) {
        case 0x43a084u: goto label_43a084;
        case 0x43a098u: goto label_43a098;
        default: break;
    }

    ctx->pc = 0x43a038u;

    // 0x43a038: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x43a038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43a03c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x43a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x43a040: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43a040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x43a044: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x43a044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x43a048: 0x93910d58  lbu         $s1, 0xD58($gp)
    ctx->pc = 0x43a048u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 3416)));
    // 0x43a04c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x43a04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43a050: 0x2224818  mult        $t1, $s1, $v0
    ctx->pc = 0x43a050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x43a054: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x43a054u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x43a058: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x43a058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x43a05c: 0x26103e68  addiu       $s0, $s0, 0x3E68
    ctx->pc = 0x43a05cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15976));
    // 0x43a060: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x43a060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x43a064: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x43a064u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a068: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x43a068u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a06c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43a06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43a070: 0x1248821  addu        $s1, $t1, $a0
    ctx->pc = 0x43a070u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x43a074: 0x2238818  mult        $s1, $s1, $v1
    ctx->pc = 0x43a074u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x43a078: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43a078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a07c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43A07Cu;
    SET_GPR_U32(ctx, 31, 0x43A084u);
    ctx->pc = 0x43A080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A07Cu;
    // 0x43a080: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43A07Cu, 0x43A084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A084u;
label_43a084:
    // 0x43a084: 0x2605001c  addiu       $a1, $s0, 0x1C
    ctx->pc = 0x43a084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x43a088: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x43a088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a08c: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x43a08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x43a090: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43A090u;
    SET_GPR_U32(ctx, 31, 0x43A098u);
    ctx->pc = 0x43A094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A090u;
    // 0x43a094: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43A090u, 0x43A098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A098u;
label_43a098:
    // 0x43a098: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x43a098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x43a09c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x43a09cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43a0a0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x43a0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x43a0a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x43a0a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43a0a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x43a0a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43a0ac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x43a0acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43a0b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43a0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43a0b4: 0x3e00008  jr          $ra
    ctx->pc = 0x43A0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A0B4u;
        // 0x43a0b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A0BCu;
    // 0x43a0bc: 0x0  nop
    ctx->pc = 0x43a0bcu;
    // NOP
}
