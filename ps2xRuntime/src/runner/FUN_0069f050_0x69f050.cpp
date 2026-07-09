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

// Function: FUN_0069f050
// Address: 0x69f050 - 0x69f0d0
void FUN_0069f050_0x69f050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069f050_0x69f050");
#endif

    switch (ctx->pc) {
        case 0x69f08cu: goto label_69f08c;
        case 0x69f0a0u: goto label_69f0a0;
        case 0x69f0b4u: goto label_69f0b4;
        default: break;
    }

    ctx->pc = 0x69f050u;

    // 0x69f050: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x69f050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x69f054: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x69f054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f058: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x69f058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x69f05c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x69f05cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x69f060: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x69f060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x69f064: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x69f064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f068: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x69f068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x69f06c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x69f06cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f070: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x69f070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x69f074: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x69f074u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f078: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x69f078u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f07c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69f07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69f080: 0x24a58aa8  addiu       $a1, $a1, -0x7558
    ctx->pc = 0x69f080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937256));
    // 0x69f084: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69F084u;
    SET_GPR_U32(ctx, 31, 0x69F08Cu);
    ctx->pc = 0x69F088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F084u;
    // 0x69f088: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69F084u, 0x69F08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F08Cu;
label_69f08c:
    // 0x69f08c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69f08cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69f090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69f090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f094: 0x24a50170  addiu       $a1, $a1, 0x170
    ctx->pc = 0x69f094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 368));
    // 0x69f098: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69F098u;
    SET_GPR_U32(ctx, 31, 0x69F0A0u);
    ctx->pc = 0x69F09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F098u;
    // 0x69f09c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69F098u, 0x69F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F0A0u;
label_69f0a0:
    // 0x69f0a0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69f0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69f0a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69f0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f0a8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x69f0a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f0ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69F0ACu;
    SET_GPR_U32(ctx, 31, 0x69F0B4u);
    ctx->pc = 0x69F0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F0ACu;
    // 0x69f0b0: 0x24a501c8  addiu       $a1, $a1, 0x1C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69F0ACu, 0x69F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F0B4u;
label_69f0b4:
    // 0x69f0b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x69f0b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69f0b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x69f0b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69f0bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x69f0bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69f0c0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x69f0c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69f0c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69f0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69f0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x69F0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F0C8u;
        // 0x69f0cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F0D0u;
}
