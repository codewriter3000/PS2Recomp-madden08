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

// Function: sub_0073DD98
// Address: 0x73dd98 - 0x73ddf0
void sub_0073DD98_0x73dd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073DD98_0x73dd98");
#endif

    switch (ctx->pc) {
        case 0x73dd98u: goto label_73dd98;
        case 0x73dd9cu: goto label_73dd9c;
        case 0x73dda0u: goto label_73dda0;
        case 0x73dda4u: goto label_73dda4;
        case 0x73dda8u: goto label_73dda8;
        case 0x73ddacu: goto label_73ddac;
        case 0x73ddb0u: goto label_73ddb0;
        case 0x73ddb4u: goto label_73ddb4;
        case 0x73ddb8u: goto label_73ddb8;
        case 0x73ddbcu: goto label_73ddbc;
        case 0x73ddc0u: goto label_73ddc0;
        case 0x73ddc4u: goto label_73ddc4;
        case 0x73ddc8u: goto label_73ddc8;
        case 0x73ddccu: goto label_73ddcc;
        case 0x73ddd0u: goto label_73ddd0;
        case 0x73ddd4u: goto label_73ddd4;
        case 0x73ddd8u: goto label_73ddd8;
        case 0x73dddcu: goto label_73dddc;
        case 0x73dde0u: goto label_73dde0;
        case 0x73dde4u: goto label_73dde4;
        case 0x73dde8u: goto label_73dde8;
        case 0x73ddecu: goto label_73ddec;
        default: break;
    }

    ctx->pc = 0x73dd98u;

label_73dd98:
    // 0x73dd98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x73dd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_73dd9c:
    // 0x73dd9c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x73dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_73dda0:
    // 0x73dda0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x73dda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_73dda4:
    // 0x73dda4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73dda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_73dda8:
    // 0x73dda8: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
label_73ddac:
    if (ctx->pc == 0x73DDACu) {
        ctx->pc = 0x73DDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DDA8u;
        // 0x73ddac: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DDB0u;
        goto label_73ddb0;
    }
    ctx->pc = 0x73DDA8u;
    {
        const bool branch_taken_0x73dda8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x73DDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DDA8u;
        // 0x73ddac: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73dda8) {
            ctx->pc = 0x73DDB4u;
            goto label_73ddb4;
        }
    }
    ctx->pc = 0x73DDB0u;
label_73ddb0:
    // 0x73ddb0: 0x24100100  addiu       $s0, $zero, 0x100
    ctx->pc = 0x73ddb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_73ddb4:
    // 0x73ddb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73ddb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ddb8:
    // 0x73ddb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73ddb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ddbc:
    // 0x73ddbc: 0xc1e84ae  jal         func_7A12B8
label_73ddc0:
    if (ctx->pc == 0x73DDC0u) {
        ctx->pc = 0x73DDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DDBCu;
        // 0x73ddc0: 0x24060083  addiu       $a2, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DDC4u;
        goto label_73ddc4;
    }
    ctx->pc = 0x73DDBCu;
    SET_GPR_U32(ctx, 31, 0x73DDC4u);
    ctx->pc = 0x73DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DDBCu;
    // 0x73ddc0: 0x24060083  addiu       $a2, $zero, 0x83 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73DDBCu, 0x73DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DDC4u;
label_73ddc4:
    // 0x73ddc4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73ddc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73ddc8:
    // 0x73ddc8: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73ddc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73ddcc:
    // 0x73ddcc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x73ddccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73ddd0:
    // 0x73ddd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73ddd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ddd4:
    // 0x73ddd4: 0x60f809  jalr        $v1
label_73ddd8:
    if (ctx->pc == 0x73DDD8u) {
        ctx->pc = 0x73DDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DDD4u;
        // 0x73ddd8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DDDCu;
        goto label_73dddc;
    }
    ctx->pc = 0x73DDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73DDDCu);
        ctx->pc = 0x73DDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DDD4u;
        // 0x73ddd8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73DDD4u, 0x73DDDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73DDDCu;
label_73dddc:
    // 0x73dddc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x73dddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_73dde0:
    // 0x73dde0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73dde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_73dde4:
    // 0x73dde4: 0x3e00008  jr          $ra
label_73dde8:
    if (ctx->pc == 0x73DDE8u) {
        ctx->pc = 0x73DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DDE4u;
        // 0x73dde8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DDECu;
        goto label_73ddec;
    }
    ctx->pc = 0x73DDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DDE4u;
        // 0x73dde8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73DDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73DDECu;
label_73ddec:
    // 0x73ddec: 0x0  nop
    ctx->pc = 0x73ddecu;
    // NOP
}
