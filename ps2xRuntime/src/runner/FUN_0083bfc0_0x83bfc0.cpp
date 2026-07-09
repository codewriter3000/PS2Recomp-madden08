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

// Function: FUN_0083bfc0
// Address: 0x83bfc0 - 0x83c02c
void FUN_0083bfc0_0x83bfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083bfc0_0x83bfc0");
#endif

    switch (ctx->pc) {
        case 0x83bfc0u: goto label_83bfc0;
        case 0x83bfc4u: goto label_83bfc4;
        case 0x83bfc8u: goto label_83bfc8;
        case 0x83bfccu: goto label_83bfcc;
        case 0x83bfd0u: goto label_83bfd0;
        case 0x83bfd4u: goto label_83bfd4;
        case 0x83bfd8u: goto label_83bfd8;
        case 0x83bfdcu: goto label_83bfdc;
        case 0x83bfe0u: goto label_83bfe0;
        case 0x83bfe4u: goto label_83bfe4;
        case 0x83bfe8u: goto label_83bfe8;
        case 0x83bfecu: goto label_83bfec;
        case 0x83bff0u: goto label_83bff0;
        case 0x83bff4u: goto label_83bff4;
        case 0x83bff8u: goto label_83bff8;
        case 0x83bffcu: goto label_83bffc;
        case 0x83c000u: goto label_83c000;
        case 0x83c004u: goto label_83c004;
        case 0x83c008u: goto label_83c008;
        case 0x83c00cu: goto label_83c00c;
        case 0x83c010u: goto label_83c010;
        case 0x83c014u: goto label_83c014;
        case 0x83c018u: goto label_83c018;
        case 0x83c01cu: goto label_83c01c;
        case 0x83c020u: goto label_83c020;
        case 0x83c024u: goto label_83c024;
        case 0x83c028u: goto label_83c028;
        default: break;
    }

    ctx->pc = 0x83bfc0u;

label_83bfc0:
    // 0x83bfc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83bfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_83bfc4:
    // 0x83bfc4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83bfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_83bfc8:
    // 0x83bfc8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83bfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_83bfcc:
    // 0x83bfcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83bfccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83bfd0:
    // 0x83bfd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83bfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_83bfd4:
    // 0x83bfd4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x83bfd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83bfd8:
    // 0x83bfd8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x83bfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_83bfdc:
    // 0x83bfdc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x83bfdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83bfe0:
    // 0x83bfe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bfe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83bfe4:
    // 0x83bfe4: 0xc20ef94  jal         func_83BE50
label_83bfe8:
    if (ctx->pc == 0x83BFE8u) {
        ctx->pc = 0x83BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BFE4u;
        // 0x83bfe8: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BFECu;
        goto label_83bfec;
    }
    ctx->pc = 0x83BFE4u;
    SET_GPR_U32(ctx, 31, 0x83BFECu);
    ctx->pc = 0x83BFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BFE4u;
    // 0x83bfe8: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83BE50u, 0x83BFE4u, 0x83BFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BFECu;
label_83bfec:
    // 0x83bfec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_83bff0:
    if (ctx->pc == 0x83BFF0u) {
        ctx->pc = 0x83BFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BFECu;
        // 0x83bff0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BFF4u;
        goto label_83bff4;
    }
    ctx->pc = 0x83BFECu;
    {
        const bool branch_taken_0x83bfec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83BFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BFECu;
        // 0x83bff0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bfec) {
            ctx->pc = 0x83C010u;
            goto label_83c010;
        }
    }
    ctx->pc = 0x83BFF4u;
label_83bff4:
    // 0x83bff4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x83bff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_83bff8:
    // 0x83bff8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x83bff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83bffc:
    // 0x83bffc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83bffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83c000:
    // 0x83c000: 0x40f809  jalr        $v0
label_83c004:
    if (ctx->pc == 0x83C004u) {
        ctx->pc = 0x83C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C000u;
        // 0x83c004: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C008u;
        goto label_83c008;
    }
    ctx->pc = 0x83C000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83C008u);
        ctx->pc = 0x83C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C000u;
        // 0x83c004: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C000u, 0x83C008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83C008u;
label_83c008:
    // 0x83c008: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x83c008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83c00c:
    // 0x83c00c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x83c00cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83c010:
    // 0x83c010: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83c010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_83c014:
    // 0x83c014: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83c014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83c018:
    // 0x83c018: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83c018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83c01c:
    // 0x83c01c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x83c01cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83c020:
    // 0x83c020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83c020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83c024:
    // 0x83c024: 0x3e00008  jr          $ra
label_83c028:
    if (ctx->pc == 0x83C028u) {
        ctx->pc = 0x83C028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C024u;
        // 0x83c028: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C02Cu;
        goto label_fallthrough_0x83c024;
    }
    ctx->pc = 0x83C024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C024u;
        // 0x83c028: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83c024:
    ctx->pc = 0x83C02Cu;
}
