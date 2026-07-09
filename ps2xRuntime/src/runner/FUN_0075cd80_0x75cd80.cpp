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

// Function: FUN_0075cd80
// Address: 0x75cd80 - 0x75ce10
void FUN_0075cd80_0x75cd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075cd80_0x75cd80");
#endif

    switch (ctx->pc) {
        case 0x75cda0u: goto label_75cda0;
        case 0x75cda8u: goto label_75cda8;
        case 0x75cdb0u: goto label_75cdb0;
        case 0x75cdb8u: goto label_75cdb8;
        case 0x75cdc0u: goto label_75cdc0;
        case 0x75cdc8u: goto label_75cdc8;
        case 0x75cdd4u: goto label_75cdd4;
        case 0x75cde0u: goto label_75cde0;
        case 0x75cde8u: goto label_75cde8;
        case 0x75cdf0u: goto label_75cdf0;
        case 0x75cdf8u: goto label_75cdf8;
        default: break;
    }

    ctx->pc = 0x75cd80u;

    // 0x75cd80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x75cd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x75cd84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x75cd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x75cd88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x75cd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x75cd8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75cd8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cd90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x75cd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x75cd94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75cd94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75cd98: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x75CD98u;
    SET_GPR_U32(ctx, 31, 0x75CDA0u);
    ctx->pc = 0x75CD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CD98u;
    // 0x75cd9c: 0x26110030  addiu       $s1, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x75CD98u, 0x75CDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CDA0u;
label_75cda0:
    // 0x75cda0: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x75CDA0u;
    SET_GPR_U32(ctx, 31, 0x75CDA8u);
    ctx->pc = 0x75CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CDA0u;
    // 0x75cda4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x75CDA0u, 0x75CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CDA8u;
label_75cda8:
    // 0x75cda8: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x75CDA8u;
    SET_GPR_U32(ctx, 31, 0x75CDB0u);
    ctx->pc = 0x75CDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CDA8u;
    // 0x75cdac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x75CDA8u, 0x75CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CDB0u;
label_75cdb0:
    // 0x75cdb0: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x75CDB0u;
    SET_GPR_U32(ctx, 31, 0x75CDB8u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x75CDB0u, 0x75CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CDB8u;
label_75cdb8:
    // 0x75cdb8: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x75CDB8u;
    SET_GPR_U32(ctx, 31, 0x75CDC0u);
    ctx->pc = 0x75CDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CDB8u;
    // 0x75cdbc: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x75CDB8u, 0x75CDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CDC0u;
label_75cdc0:
    // 0x75cdc0: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x75CDC0u;
    SET_GPR_U32(ctx, 31, 0x75CDC8u);
    ctx->pc = 0x75CDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CDC0u;
    // 0x75cdc4: 0x8e0400b4  lw          $a0, 0xB4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x75CDC0u, 0x75CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CDC8u;
label_75cdc8:
    // 0x75cdc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75cdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cdcc: 0xc206010  jal         func_818040
    ctx->pc = 0x75CDCCu;
    SET_GPR_U32(ctx, 31, 0x75CDD4u);
    ctx->pc = 0x75CDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CDCCu;
    // 0x75cdd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x75CDCCu, 0x75CDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CDD4u;
label_75cdd4:
    // 0x75cdd4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x75cdd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75cdd8: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x75CDD8u;
    SET_GPR_U32(ctx, 31, 0x75CDE0u);
    ctx->pc = 0x75CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CDD8u;
    // 0x75cddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x75CDD8u, 0x75CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CDE0u;
label_75cde0:
    // 0x75cde0: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x75CDE0u;
    SET_GPR_U32(ctx, 31, 0x75CDE8u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x75CDE0u, 0x75CDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CDE8u;
label_75cde8:
    // 0x75cde8: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x75CDE8u;
    SET_GPR_U32(ctx, 31, 0x75CDF0u);
    ctx->pc = 0x75CDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75CDE8u;
    // 0x75cdec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x75CDE8u, 0x75CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CDF0u;
label_75cdf0:
    // 0x75cdf0: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x75CDF0u;
    SET_GPR_U32(ctx, 31, 0x75CDF8u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x75CDF0u, 0x75CDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75CDF8u;
label_75cdf8:
    // 0x75cdf8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x75cdf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75cdfc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x75cdfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75ce00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x75ce00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75ce04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75ce04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75ce08: 0x3e00008  jr          $ra
    ctx->pc = 0x75CE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CE08u;
        // 0x75ce0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75CE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75CE10u;
}
