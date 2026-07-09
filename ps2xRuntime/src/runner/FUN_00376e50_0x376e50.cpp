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

// Function: FUN_00376e50
// Address: 0x376e50 - 0x376ee8
void FUN_00376e50_0x376e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00376e50_0x376e50");
#endif

    switch (ctx->pc) {
        case 0x376e80u: goto label_376e80;
        case 0x376e9cu: goto label_376e9c;
        case 0x376eacu: goto label_376eac;
        case 0x376eb4u: goto label_376eb4;
        case 0x376ec4u: goto label_376ec4;
        default: break;
    }

    ctx->pc = 0x376e50u;

    // 0x376e50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x376e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x376e54: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x376e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x376e58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x376e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376e5c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x376e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x376e60: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x376e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x376e64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x376e64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376e68: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x376e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x376e6c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x376e6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376e70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x376e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x376e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x376e78: 0xc0ddef4  jal         func_377BD0
    ctx->pc = 0x376E78u;
    SET_GPR_U32(ctx, 31, 0x376E80u);
    ctx->pc = 0x376E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376E78u;
    // 0x376e7c: 0x2612002c  addiu       $s2, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377BD0u, 0x376E78u, 0x376E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376E80u;
label_376e80:
    // 0x376e80: 0x26110040  addiu       $s1, $s0, 0x40
    ctx->pc = 0x376e80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x376e84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x376e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x376e88: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x376e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x376e8c: 0x2442d1c0  addiu       $v0, $v0, -0x2E40
    ctx->pc = 0x376e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955456));
    // 0x376e90: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x376e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x376e94: 0xc117194  jal         func_45C650
    ctx->pc = 0x376E94u;
    SET_GPR_U32(ctx, 31, 0x376E9Cu);
    ctx->pc = 0x376E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376E94u;
    // 0x376e98: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x376E94u, 0x376E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376E9Cu;
label_376e9c:
    // 0x376e9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x376e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376ea0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x376ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376ea4: 0xc117ac4  jal         func_45EB10
    ctx->pc = 0x376EA4u;
    SET_GPR_U32(ctx, 31, 0x376EACu);
    ctx->pc = 0x376EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376EA4u;
    // 0x376ea8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x376EA4u, 0x376EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376EACu;
label_376eac:
    // 0x376eac: 0xc117194  jal         func_45C650
    ctx->pc = 0x376EACu;
    SET_GPR_U32(ctx, 31, 0x376EB4u);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x376EACu, 0x376EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376EB4u;
label_376eb4:
    // 0x376eb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x376eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376eb8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x376eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376ebc: 0xc117ac4  jal         func_45EB10
    ctx->pc = 0x376EBCu;
    SET_GPR_U32(ctx, 31, 0x376EC4u);
    ctx->pc = 0x376EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376EBCu;
    // 0x376ec0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x376EBCu, 0x376EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376EC4u;
label_376ec4:
    // 0x376ec4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x376ec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376ec8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x376ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x376ecc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x376eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x376ed0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x376ed0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x376ed4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x376ed4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x376ed8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x376ed8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376edc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x376EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376EE0u;
        // 0x376ee4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376EE8u;
}
