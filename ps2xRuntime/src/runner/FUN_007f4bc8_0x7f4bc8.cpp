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

// Function: FUN_007f4bc8
// Address: 0x7f4bc8 - 0x7f4c48
void FUN_007f4bc8_0x7f4bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f4bc8_0x7f4bc8");
#endif

    switch (ctx->pc) {
        case 0x7f4becu: goto label_7f4bec;
        case 0x7f4bf8u: goto label_7f4bf8;
        case 0x7f4c04u: goto label_7f4c04;
        case 0x7f4c10u: goto label_7f4c10;
        case 0x7f4c24u: goto label_7f4c24;
        case 0x7f4c2cu: goto label_7f4c2c;
        default: break;
    }

    ctx->pc = 0x7f4bc8u;

    // 0x7f4bc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f4bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f4bcc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f4bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f4bd0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f4bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f4bd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f4bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4bd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f4bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f4bdc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f4bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7f4be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f4be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f4be4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7F4BE4u;
    SET_GPR_U32(ctx, 31, 0x7F4BECu);
    ctx->pc = 0x7F4BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4BE4u;
    // 0x7f4be8: 0xc60c0004  lwc1        $f12, 0x4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7F4BE4u, 0x7F4BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4BECu;
label_7f4bec:
    // 0x7f4bec: 0xc60c0014  lwc1        $f12, 0x14($s0)
    ctx->pc = 0x7f4becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7f4bf0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7F4BF0u;
    SET_GPR_U32(ctx, 31, 0x7F4BF8u);
    ctx->pc = 0x7F4BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4BF0u;
    // 0x7f4bf4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7F4BF0u, 0x7F4BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4BF8u;
label_7f4bf8:
    // 0x7f4bf8: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x7f4bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7f4bfc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7F4BFCu;
    SET_GPR_U32(ctx, 31, 0x7F4C04u);
    ctx->pc = 0x7F4C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4BFCu;
    // 0x7f4c00: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7F4BFCu, 0x7F4C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4C04u;
label_7f4c04:
    // 0x7f4c04: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x7f4c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7f4c08: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7F4C08u;
    SET_GPR_U32(ctx, 31, 0x7F4C10u);
    ctx->pc = 0x7F4C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4C08u;
    // 0x7f4c0c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7F4C08u, 0x7F4C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4C10u;
label_7f4c10:
    // 0x7f4c10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f4c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4c14: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7f4c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4c18: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7f4c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4c1c: 0xc1f0024  jal         func_7C0090
    ctx->pc = 0x7F4C1Cu;
    SET_GPR_U32(ctx, 31, 0x7F4C24u);
    ctx->pc = 0x7F4C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4C1Cu;
    // 0x7f4c20: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0090u, 0x7F4C1Cu, 0x7F4C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4C24u;
label_7f4c24:
    // 0x7f4c24: 0xc1f0090  jal         func_7C0240
    ctx->pc = 0x7F4C24u;
    SET_GPR_U32(ctx, 31, 0x7F4C2Cu);
    ctx->pc = 0x7C0240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0240u, 0x7F4C24u, 0x7F4C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4C2Cu;
label_7f4c2c:
    // 0x7f4c2c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f4c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f4c30: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f4c30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f4c34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f4c34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f4c38: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f4c38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f4c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f4c40: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4C40u;
        // 0x7f4c44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4C48u;
}
