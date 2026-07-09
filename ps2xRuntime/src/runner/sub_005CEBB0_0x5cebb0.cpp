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

// Function: sub_005CEBB0
// Address: 0x5cebb0 - 0x5cec00
void sub_005CEBB0_0x5cebb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CEBB0_0x5cebb0");
#endif

    switch (ctx->pc) {
        case 0x5cebccu: goto label_5cebcc;
        case 0x5cebecu: goto label_5cebec;
        default: break;
    }

    ctx->pc = 0x5cebb0u;

    // 0x5cebb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5cebb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5cebb4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5cebb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5cebb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5cebb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5cebbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cebbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cebc0: 0x24a5c938  addiu       $a1, $a1, -0x36C8
    ctx->pc = 0x5cebc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953272));
    // 0x5cebc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5CEBC4u;
    SET_GPR_U32(ctx, 31, 0x5CEBCCu);
    ctx->pc = 0x5CEBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEBC4u;
    // 0x5cebc8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5CEBC4u, 0x5CEBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEBCCu;
label_5cebcc:
    // 0x5cebcc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CEBCCu;
    {
        const bool branch_taken_0x5cebcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEBCCu;
        // 0x5cebd0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cebcc) {
            ctx->pc = 0x5CEBECu;
            goto label_5cebec;
        }
    }
    ctx->pc = 0x5CEBD4u;
    // 0x5cebd4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5cebd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5cebd8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x5cebd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5cebdc: 0x24a5caf0  addiu       $a1, $a1, -0x3510
    ctx->pc = 0x5cebdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953712));
    // 0x5cebe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cebe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cebe4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5CEBE4u;
    SET_GPR_U32(ctx, 31, 0x5CEBECu);
    ctx->pc = 0x5CEBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEBE4u;
    // 0x5cebe8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5CEBE4u, 0x5CEBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEBECu;
label_5cebec:
    // 0x5cebec: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5cebecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cebf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5cebf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cebf4: 0x3e00008  jr          $ra
    ctx->pc = 0x5CEBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEBF4u;
        // 0x5cebf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CEBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CEBFCu;
    // 0x5cebfc: 0x0  nop
    ctx->pc = 0x5cebfcu;
    // NOP
}
