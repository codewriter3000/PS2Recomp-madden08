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

// Function: sub_00549288
// Address: 0x549288 - 0x549308
void sub_00549288_0x549288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00549288_0x549288");
#endif

    switch (ctx->pc) {
        case 0x5492c4u: goto label_5492c4;
        case 0x5492c8u: goto label_5492c8;
        case 0x5492d4u: goto label_5492d4;
        default: break;
    }

    ctx->pc = 0x549288u;

    // 0x549288: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x549288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54928c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x54928cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x549290: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x549290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x549294: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x549294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x549298: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x549298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54929c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54929cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5492a0: 0x24910004  addiu       $s1, $a0, 0x4
    ctx->pc = 0x5492a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5492a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5492a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5492a8: 0x3c120090  lui         $s2, 0x90
    ctx->pc = 0x5492a8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
    // 0x5492ac: 0x26526648  addiu       $s2, $s2, 0x6648
    ctx->pc = 0x5492acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 26184));
    // 0x5492b0: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x5492b0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x5492b4: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x5492b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5492b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5492b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5492bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5492BCu;
    SET_GPR_U32(ctx, 31, 0x5492C4u);
    ctx->pc = 0x5492C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5492BCu;
    // 0x5492c0: 0x2484000a  addiu       $a0, $a0, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5492BCu, 0x5492C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5492C4u;
label_5492c4:
    // 0x5492c4: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x5492c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_5492c8:
    // 0x5492c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5492c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5492cc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5492CCu;
    SET_GPR_U32(ctx, 31, 0x5492D4u);
    ctx->pc = 0x5492D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5492CCu;
    // 0x5492d0: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5492CCu, 0x5492D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5492D4u;
label_5492d4:
    // 0x5492d4: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x5492d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x5492d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5492d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5492dc: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x5492dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5492e0: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x5492e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5492e4: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5492E4u;
    {
        const bool branch_taken_0x5492e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5492e4) {
            ctx->pc = 0x5492E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5492E4u;
            // 0x5492e8: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5492C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5492c8;
        }
    }
    ctx->pc = 0x5492ECu;
    // 0x5492ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5492ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5492f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5492f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5492f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5492f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5492f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5492f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5492fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5492FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5492FCu;
        // 0x549300: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5492FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549304u;
    // 0x549304: 0x0  nop
    ctx->pc = 0x549304u;
    // NOP
}
