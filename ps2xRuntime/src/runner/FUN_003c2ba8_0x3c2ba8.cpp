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

// Function: FUN_003c2ba8
// Address: 0x3c2ba8 - 0x3c2c28
void FUN_003c2ba8_0x3c2ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c2ba8_0x3c2ba8");
#endif

    switch (ctx->pc) {
        case 0x3c2bd0u: goto label_3c2bd0;
        case 0x3c2bd8u: goto label_3c2bd8;
        case 0x3c2becu: goto label_3c2bec;
        case 0x3c2c00u: goto label_3c2c00;
        case 0x3c2c0cu: goto label_3c2c0c;
        default: break;
    }

    ctx->pc = 0x3c2ba8u;

    // 0x3c2ba8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c2ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3c2bac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c2bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3c2bb0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3c2bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3c2bb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c2bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2bb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3c2bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3c2bbc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c2bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2bc0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3c2bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3c2bc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c2bc8: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3C2BC8u;
    SET_GPR_U32(ctx, 31, 0x3C2BD0u);
    ctx->pc = 0x3C2BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2BC8u;
    // 0x3c2bcc: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C2BC8u, 0x3C2BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2BD0u;
label_3c2bd0:
    // 0x3c2bd0: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C2BD0u;
    SET_GPR_U32(ctx, 31, 0x3C2BD8u);
    ctx->pc = 0x3C2BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2BD0u;
    // 0x3c2bd4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C2BD0u, 0x3C2BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2BD8u;
label_3c2bd8:
    // 0x3c2bd8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c2bd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2bdc: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x3c2bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3c2be0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c2be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2be4: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3C2BE4u;
    SET_GPR_U32(ctx, 31, 0x3C2BECu);
    ctx->pc = 0x3C2BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2BE4u;
    // 0x3c2be8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C2BE4u, 0x3C2BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2BECu;
label_3c2bec:
    // 0x3c2bec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3c2becu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2bf0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3c2bf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2bf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c2bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2bf8: 0xc0f0b0a  jal         func_3C2C28
    ctx->pc = 0x3C2BF8u;
    SET_GPR_U32(ctx, 31, 0x3C2C00u);
    ctx->pc = 0x3C2BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2BF8u;
    // 0x3c2bfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2C28u, 0x3C2BF8u, 0x3C2C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2C00u;
label_3c2c00:
    // 0x3c2c00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3c2c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2c04: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3C2C04u;
    SET_GPR_U32(ctx, 31, 0x3C2C0Cu);
    ctx->pc = 0x3C2C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2C04u;
    // 0x3c2c08: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C2C04u, 0x3C2C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2C0Cu;
label_3c2c0c:
    // 0x3c2c0c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c2c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3c2c10: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3c2c10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c2c14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3c2c14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c2c18: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3c2c18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c2c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c2c20: 0x3e00008  jr          $ra
    ctx->pc = 0x3C2C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2C20u;
        // 0x3c2c24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2C28u;
}
