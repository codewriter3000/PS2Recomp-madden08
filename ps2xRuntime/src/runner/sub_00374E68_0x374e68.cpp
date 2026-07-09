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

// Function: sub_00374E68
// Address: 0x374e68 - 0x374ef0
void sub_00374E68_0x374e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00374E68_0x374e68");
#endif

    switch (ctx->pc) {
        case 0x374ea0u: goto label_374ea0;
        case 0x374eb0u: goto label_374eb0;
        case 0x374eccu: goto label_374ecc;
        default: break;
    }

    ctx->pc = 0x374e68u;

    // 0x374e68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x374e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x374e6c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x374e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x374e70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x374e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x374e74: 0x2442c7b8  addiu       $v0, $v0, -0x3848
    ctx->pc = 0x374e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952888));
    // 0x374e78: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x374e78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374e7c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x374e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x374e80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x374e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x374e84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x374e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374e88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x374e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x374e8c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x374e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x374e94: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x374e94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374e98: 0xc117194  jal         func_45C650
    ctx->pc = 0x374E98u;
    SET_GPR_U32(ctx, 31, 0x374EA0u);
    ctx->pc = 0x374E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374E98u;
    // 0x374e9c: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x374E98u, 0x374EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374EA0u;
label_374ea0:
    // 0x374ea0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x374ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374ea4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x374ea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374ea8: 0xc117ac4  jal         func_45EB10
    ctx->pc = 0x374EA8u;
    SET_GPR_U32(ctx, 31, 0x374EB0u);
    ctx->pc = 0x374EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374EA8u;
    // 0x374eac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x374EA8u, 0x374EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374EB0u;
label_374eb0:
    // 0x374eb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x374eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x374eb4: 0xae510018  sw          $s1, 0x18($s2)
    ctx->pc = 0x374eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
    // 0x374eb8: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x374eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
    // 0x374ebc: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x374EBCu;
    {
        const bool branch_taken_0x374ebc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x374EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374EBCu;
        // 0x374ec0: 0xae53001c  sw          $s3, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374ebc) {
            ctx->pc = 0x374ECCu;
            goto label_374ecc;
        }
    }
    ctx->pc = 0x374EC4u;
    // 0x374ec4: 0xc115d28  jal         func_4574A0
    ctx->pc = 0x374EC4u;
    SET_GPR_U32(ctx, 31, 0x374ECCu);
    ctx->pc = 0x374EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374EC4u;
    // 0x374ec8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x374EC4u, 0x374ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374ECCu;
label_374ecc:
    // 0x374ecc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x374eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374ed0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x374ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x374ed4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x374ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x374ed8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x374ed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x374edc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x374edcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x374ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x374ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x374ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x374EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374EE4u;
        // 0x374ee8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374EECu;
    // 0x374eec: 0x0  nop
    ctx->pc = 0x374eecu;
    // NOP
}
