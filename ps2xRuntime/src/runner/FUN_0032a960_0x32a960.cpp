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

// Function: FUN_0032a960
// Address: 0x32a960 - 0x32a9d0
void FUN_0032a960_0x32a960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032a960_0x32a960");
#endif

    switch (ctx->pc) {
        case 0x32a960u: goto label_32a960;
        case 0x32a964u: goto label_32a964;
        case 0x32a968u: goto label_32a968;
        case 0x32a96cu: goto label_32a96c;
        case 0x32a970u: goto label_32a970;
        case 0x32a974u: goto label_32a974;
        case 0x32a978u: goto label_32a978;
        case 0x32a97cu: goto label_32a97c;
        case 0x32a980u: goto label_32a980;
        case 0x32a984u: goto label_32a984;
        case 0x32a988u: goto label_32a988;
        case 0x32a98cu: goto label_32a98c;
        case 0x32a990u: goto label_32a990;
        case 0x32a994u: goto label_32a994;
        case 0x32a998u: goto label_32a998;
        case 0x32a99cu: goto label_32a99c;
        case 0x32a9a0u: goto label_32a9a0;
        case 0x32a9a4u: goto label_32a9a4;
        case 0x32a9a8u: goto label_32a9a8;
        case 0x32a9acu: goto label_32a9ac;
        case 0x32a9b0u: goto label_32a9b0;
        case 0x32a9b4u: goto label_32a9b4;
        case 0x32a9b8u: goto label_32a9b8;
        case 0x32a9bcu: goto label_32a9bc;
        case 0x32a9c0u: goto label_32a9c0;
        case 0x32a9c4u: goto label_32a9c4;
        case 0x32a9c8u: goto label_32a9c8;
        case 0x32a9ccu: goto label_32a9cc;
        default: break;
    }

    ctx->pc = 0x32a960u;

label_32a960:
    // 0x32a960: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32a960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_32a964:
    // 0x32a964: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32a964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32a968:
    // 0x32a968: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32a968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_32a96c:
    // 0x32a96c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x32a96cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32a970:
    // 0x32a970: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32a970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_32a974:
    // 0x32a974: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32a974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32a978:
    // 0x32a978: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32a978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_32a97c:
    // 0x32a97c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32a97cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a980:
    // 0x32a980: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32a980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32a984:
    // 0x32a984: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32a984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32a988:
    // 0x32a988: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x32a988u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32a98c:
    // 0x32a98c: 0x8d030060  lw          $v1, 0x60($t0)
    ctx->pc = 0x32a98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 96)));
label_32a990:
    // 0x32a990: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x32a990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_32a994:
    // 0x32a994: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x32a994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_32a998:
    // 0x32a998: 0x40f809  jalr        $v0
label_32a99c:
    if (ctx->pc == 0x32A99Cu) {
        ctx->pc = 0x32A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A998u;
        // 0x32a99c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A9A0u;
        goto label_32a9a0;
    }
    ctx->pc = 0x32A998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32A9A0u);
        ctx->pc = 0x32A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A998u;
        // 0x32a99c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A998u, 0x32A9A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A9A0u;
label_32a9a0:
    // 0x32a9a0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_32a9a4:
    if (ctx->pc == 0x32A9A4u) {
        ctx->pc = 0x32A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A9A0u;
        // 0x32a9a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A9A8u;
        goto label_32a9a8;
    }
    ctx->pc = 0x32A9A0u;
    {
        const bool branch_taken_0x32a9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A9A0u;
        // 0x32a9a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a9a0) {
            ctx->pc = 0x32A9BCu;
            goto label_32a9bc;
        }
    }
    ctx->pc = 0x32A9A8u;
label_32a9a8:
    // 0x32a9a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32a9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32a9ac:
    // 0x32a9ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32a9acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a9b0:
    // 0x32a9b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32a9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32a9b4:
    // 0x32a9b4: 0xc0cafa6  jal         func_32BE98
label_32a9b8:
    if (ctx->pc == 0x32A9B8u) {
        ctx->pc = 0x32A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A9B4u;
        // 0x32a9b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A9BCu;
        goto label_32a9bc;
    }
    ctx->pc = 0x32A9B4u;
    SET_GPR_U32(ctx, 31, 0x32A9BCu);
    ctx->pc = 0x32A9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A9B4u;
    // 0x32a9b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BE98u, 0x32A9B4u, 0x32A9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A9BCu;
label_32a9bc:
    // 0x32a9bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32a9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32a9c0:
    // 0x32a9c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32a9c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32a9c4:
    // 0x32a9c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32a9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_32a9c8:
    // 0x32a9c8: 0x3e00008  jr          $ra
label_32a9cc:
    if (ctx->pc == 0x32A9CCu) {
        ctx->pc = 0x32A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A9C8u;
        // 0x32a9cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A9D0u;
        goto label_fallthrough_0x32a9c8;
    }
    ctx->pc = 0x32A9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A9C8u;
        // 0x32a9cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32a9c8:
    ctx->pc = 0x32A9D0u;
}
