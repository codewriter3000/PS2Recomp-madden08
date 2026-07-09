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

// Function: sub_007BB948
// Address: 0x7bb948 - 0x7bba10
void sub_007BB948_0x7bb948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BB948_0x7bb948");
#endif

    switch (ctx->pc) {
        case 0x7bb984u: goto label_7bb984;
        case 0x7bb994u: goto label_7bb994;
        case 0x7bb9a4u: goto label_7bb9a4;
        case 0x7bb9b0u: goto label_7bb9b0;
        case 0x7bb9bcu: goto label_7bb9bc;
        case 0x7bb9c8u: goto label_7bb9c8;
        case 0x7bb9d8u: goto label_7bb9d8;
        case 0x7bb9e8u: goto label_7bb9e8;
        default: break;
    }

    ctx->pc = 0x7bb948u;

    // 0x7bb948: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7bb948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7bb94c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7bb94cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7bb950: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7bb950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7bb954: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7bb954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7bb958: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7bb958u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb95c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7bb95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7bb960: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x7bb960u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7bb964: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7bb964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7bb968: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x7bb968u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x7bb96c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7bb96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7bb970: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7bb970u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bb974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bb978: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7bb978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb97c: 0xc1eef3e  jal         func_7BBCF8
    ctx->pc = 0x7BB97Cu;
    SET_GPR_U32(ctx, 31, 0x7BB984u);
    ctx->pc = 0x7BB980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB97Cu;
    // 0x7bb980: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCF8u, 0x7BB97Cu, 0x7BB984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB984u;
label_7bb984:
    // 0x7bb984: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7bb984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bb988: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7bb988u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb98c: 0xc1eef3e  jal         func_7BBCF8
    ctx->pc = 0x7BB98Cu;
    SET_GPR_U32(ctx, 31, 0x7BB994u);
    ctx->pc = 0x7BB990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB98Cu;
    // 0x7bb990: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCF8u, 0x7BB98Cu, 0x7BB994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB994u;
label_7bb994:
    // 0x7bb994: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7bb994u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bb998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb99c: 0xc1eedee  jal         func_7BB7B8
    ctx->pc = 0x7BB99Cu;
    SET_GPR_U32(ctx, 31, 0x7BB9A4u);
    ctx->pc = 0x7BB9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB99Cu;
    // 0x7bb9a0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB7B8u, 0x7BB99Cu, 0x7BB9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB9A4u;
label_7bb9a4:
    // 0x7bb9a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7bb9a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb9a8: 0xc1eee34  jal         func_7BB8D0
    ctx->pc = 0x7BB9A8u;
    SET_GPR_U32(ctx, 31, 0x7BB9B0u);
    ctx->pc = 0x7BB9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB9A8u;
    // 0x7bb9ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB8D0u, 0x7BB9A8u, 0x7BB9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB9B0u;
label_7bb9b0:
    // 0x7bb9b0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7bb9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bb9b4: 0xc1eef64  jal         func_7BBD90
    ctx->pc = 0x7BB9B4u;
    SET_GPR_U32(ctx, 31, 0x7BB9BCu);
    ctx->pc = 0x7BB9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB9B4u;
    // 0x7bb9b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBD90u, 0x7BB9B4u, 0x7BB9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB9BCu;
label_7bb9bc:
    // 0x7bb9bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7bb9bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb9c0: 0xc1eee0c  jal         func_7BB830
    ctx->pc = 0x7BB9C0u;
    SET_GPR_U32(ctx, 31, 0x7BB9C8u);
    ctx->pc = 0x7BB9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB9C0u;
    // 0x7bb9c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB830u, 0x7BB9C0u, 0x7BB9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB9C8u;
label_7bb9c8:
    // 0x7bb9c8: 0x92260002  lbu         $a2, 0x2($s1)
    ctx->pc = 0x7bb9c8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7bb9cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7bb9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb9d0: 0xc1eef88  jal         func_7BBE20
    ctx->pc = 0x7BB9D0u;
    SET_GPR_U32(ctx, 31, 0x7BB9D8u);
    ctx->pc = 0x7BB9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB9D0u;
    // 0x7bb9d4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBE20u, 0x7BB9D0u, 0x7BB9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB9D8u;
label_7bb9d8:
    // 0x7bb9d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7bb9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bb9dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bb9dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb9e0: 0xc1eef78  jal         func_7BBDE0
    ctx->pc = 0x7BB9E0u;
    SET_GPR_U32(ctx, 31, 0x7BB9E8u);
    ctx->pc = 0x7BB9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB9E0u;
    // 0x7bb9e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBDE0u, 0x7BB9E0u, 0x7BB9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB9E8u;
label_7bb9e8:
    // 0x7bb9e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7bb9e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb9ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7bb9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7bb9f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7bb9f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bb9f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7bb9f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bb9f8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7bb9f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bb9fc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7bb9fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bba00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bba00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bba04: 0x3e00008  jr          $ra
    ctx->pc = 0x7BBA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBA04u;
        // 0x7bba08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBA0Cu;
    // 0x7bba0c: 0x0  nop
    ctx->pc = 0x7bba0cu;
    // NOP
}
