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

// Function: sub_003CC990
// Address: 0x3cc990 - 0x3cca38
void sub_003CC990_0x3cc990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CC990_0x3cc990");
#endif

    switch (ctx->pc) {
        case 0x3cc990u: goto label_3cc990;
        case 0x3cc994u: goto label_3cc994;
        case 0x3cc998u: goto label_3cc998;
        case 0x3cc99cu: goto label_3cc99c;
        case 0x3cc9a0u: goto label_3cc9a0;
        case 0x3cc9a4u: goto label_3cc9a4;
        case 0x3cc9a8u: goto label_3cc9a8;
        case 0x3cc9acu: goto label_3cc9ac;
        case 0x3cc9b0u: goto label_3cc9b0;
        case 0x3cc9b4u: goto label_3cc9b4;
        case 0x3cc9b8u: goto label_3cc9b8;
        case 0x3cc9bcu: goto label_3cc9bc;
        case 0x3cc9c0u: goto label_3cc9c0;
        case 0x3cc9c4u: goto label_3cc9c4;
        case 0x3cc9c8u: goto label_3cc9c8;
        case 0x3cc9ccu: goto label_3cc9cc;
        case 0x3cc9d0u: goto label_3cc9d0;
        case 0x3cc9d4u: goto label_3cc9d4;
        case 0x3cc9d8u: goto label_3cc9d8;
        case 0x3cc9dcu: goto label_3cc9dc;
        case 0x3cc9e0u: goto label_3cc9e0;
        case 0x3cc9e4u: goto label_3cc9e4;
        case 0x3cc9e8u: goto label_3cc9e8;
        case 0x3cc9ecu: goto label_3cc9ec;
        case 0x3cc9f0u: goto label_3cc9f0;
        case 0x3cc9f4u: goto label_3cc9f4;
        case 0x3cc9f8u: goto label_3cc9f8;
        case 0x3cc9fcu: goto label_3cc9fc;
        case 0x3cca00u: goto label_3cca00;
        case 0x3cca04u: goto label_3cca04;
        case 0x3cca08u: goto label_3cca08;
        case 0x3cca0cu: goto label_3cca0c;
        case 0x3cca10u: goto label_3cca10;
        case 0x3cca14u: goto label_3cca14;
        case 0x3cca18u: goto label_3cca18;
        case 0x3cca1cu: goto label_3cca1c;
        case 0x3cca20u: goto label_3cca20;
        case 0x3cca24u: goto label_3cca24;
        case 0x3cca28u: goto label_3cca28;
        case 0x3cca2cu: goto label_3cca2c;
        case 0x3cca30u: goto label_3cca30;
        case 0x3cca34u: goto label_3cca34;
        default: break;
    }

    ctx->pc = 0x3cc990u;

label_3cc990:
    // 0x3cc990: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3cc990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3cc994:
    // 0x3cc994: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3cc994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3cc998:
    // 0x3cc998: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3cc998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3cc99c:
    // 0x3cc99c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3cc99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cc9a0:
    // 0x3cc9a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3cc9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3cc9a4:
    // 0x3cc9a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3cc9a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cc9a8:
    // 0x3cc9a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3cc9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3cc9ac:
    // 0x3cc9ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cc9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cc9b0:
    // 0x3cc9b0: 0xc117a02  jal         func_45E808
label_3cc9b4:
    if (ctx->pc == 0x3CC9B4u) {
        ctx->pc = 0x3CC9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC9B0u;
        // 0x3cc9b4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC9B8u;
        goto label_3cc9b8;
    }
    ctx->pc = 0x3CC9B0u;
    SET_GPR_U32(ctx, 31, 0x3CC9B8u);
    ctx->pc = 0x3CC9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC9B0u;
    // 0x3cc9b4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CC9B0u, 0x3CC9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC9B8u;
label_3cc9b8:
    // 0x3cc9b8: 0xc117170  jal         func_45C5C0
label_3cc9bc:
    if (ctx->pc == 0x3CC9BCu) {
        ctx->pc = 0x3CC9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC9B8u;
        // 0x3cc9bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC9C0u;
        goto label_3cc9c0;
    }
    ctx->pc = 0x3CC9B8u;
    SET_GPR_U32(ctx, 31, 0x3CC9C0u);
    ctx->pc = 0x3CC9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC9B8u;
    // 0x3cc9bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CC9B8u, 0x3CC9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC9C0u;
label_3cc9c0:
    // 0x3cc9c0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cc9c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cc9c4:
    // 0x3cc9c4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3cc9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3cc9c8:
    // 0x3cc9c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc9c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc9cc:
    // 0x3cc9cc: 0xc115ce6  jal         func_457398
label_3cc9d0:
    if (ctx->pc == 0x3CC9D0u) {
        ctx->pc = 0x3CC9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC9CCu;
        // 0x3cc9d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC9D4u;
        goto label_3cc9d4;
    }
    ctx->pc = 0x3CC9CCu;
    SET_GPR_U32(ctx, 31, 0x3CC9D4u);
    ctx->pc = 0x3CC9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC9CCu;
    // 0x3cc9d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CC9CCu, 0x3CC9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC9D4u;
label_3cc9d4:
    // 0x3cc9d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3cc9d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cc9d8:
    // 0x3cc9d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3cc9d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cc9dc:
    // 0x3cc9dc: 0xc0f3c04  jal         func_3CF010
label_3cc9e0:
    if (ctx->pc == 0x3CC9E0u) {
        ctx->pc = 0x3CC9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC9DCu;
        // 0x3cc9e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC9E4u;
        goto label_3cc9e4;
    }
    ctx->pc = 0x3CC9DCu;
    SET_GPR_U32(ctx, 31, 0x3CC9E4u);
    ctx->pc = 0x3CC9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC9DCu;
    // 0x3cc9e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CF010u, 0x3CC9DCu, 0x3CC9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC9E4u;
label_3cc9e4:
    // 0x3cc9e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cc9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cc9e8:
    // 0x3cc9e8: 0xc117a4c  jal         func_45E930
label_3cc9ec:
    if (ctx->pc == 0x3CC9ECu) {
        ctx->pc = 0x3CC9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC9E8u;
        // 0x3cc9ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC9F0u;
        goto label_3cc9f0;
    }
    ctx->pc = 0x3CC9E8u;
    SET_GPR_U32(ctx, 31, 0x3CC9F0u);
    ctx->pc = 0x3CC9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC9E8u;
    // 0x3cc9ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CC9E8u, 0x3CC9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC9F0u;
label_3cc9f0:
    // 0x3cc9f0: 0x8e680010  lw          $t0, 0x10($s3)
    ctx->pc = 0x3cc9f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3cc9f4:
    // 0x3cc9f4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3cc9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3cc9f8:
    // 0x3cc9f8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3cc9f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3cc9fc:
    // 0x3cc9fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cca00:
    // 0x3cca00: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3cca00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3cca04:
    // 0x3cca04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cca04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cca08:
    // 0x3cca08: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cca08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cca0c:
    // 0x3cca0c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3cca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cca10:
    // 0x3cca10: 0x40f809  jalr        $v0
label_3cca14:
    if (ctx->pc == 0x3CCA14u) {
        ctx->pc = 0x3CCA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA10u;
        // 0x3cca14: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCA18u;
        goto label_3cca18;
    }
    ctx->pc = 0x3CCA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CCA18u);
        ctx->pc = 0x3CCA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA10u;
        // 0x3cca14: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCA10u, 0x3CCA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CCA18u;
label_3cca18:
    // 0x3cca18: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3cca18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cca1c:
    // 0x3cca1c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3cca1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cca20:
    // 0x3cca20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3cca20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cca24:
    // 0x3cca24: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3cca24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cca28:
    // 0x3cca28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cca28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cca2c:
    // 0x3cca2c: 0x3e00008  jr          $ra
label_3cca30:
    if (ctx->pc == 0x3CCA30u) {
        ctx->pc = 0x3CCA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA2Cu;
        // 0x3cca30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCA34u;
        goto label_3cca34;
    }
    ctx->pc = 0x3CCA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CCA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA2Cu;
        // 0x3cca30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CCA34u;
label_3cca34:
    // 0x3cca34: 0x0  nop
    ctx->pc = 0x3cca34u;
    // NOP
}
