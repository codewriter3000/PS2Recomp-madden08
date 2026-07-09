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

// Function: sub_007D9F48
// Address: 0x7d9f48 - 0x7d9fd0
void sub_007D9F48_0x7d9f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D9F48_0x7d9f48");
#endif

    switch (ctx->pc) {
        case 0x7d9fc0u: goto label_7d9fc0;
        default: break;
    }

    ctx->pc = 0x7d9f48u;

    // 0x7d9f48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d9f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d9f4c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7d9f4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9f50: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x7d9f50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7d9f54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d9f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d9f58: 0x14c2000b  bne         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7D9F58u;
    {
        const bool branch_taken_0x7d9f58 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D9F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9F58u;
        // 0x7d9f5c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9f58) {
            ctx->pc = 0x7D9F88u;
            goto label_7d9f88;
        }
    }
    ctx->pc = 0x7D9F60u;
    // 0x7d9f60: 0x30a2ff00  andi        $v0, $a1, 0xFF00
    ctx->pc = 0x7d9f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65280);
    // 0x7d9f64: 0x51c02  srl         $v1, $a1, 16
    ctx->pc = 0x7d9f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x7d9f68: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x7d9f68u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x7d9f6c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x7d9f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7d9f70: 0x52602  srl         $a0, $a1, 24
    ctx->pc = 0x7d9f70u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
    // 0x7d9f74: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x7d9f74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x7d9f78: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x7d9f78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x7d9f7c: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x7d9f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x7d9f80: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7D9F80u;
    {
        const bool branch_taken_0x7d9f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9F80u;
        // 0x7d9f84: 0xa3a50003  sb          $a1, 0x3($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9f80) {
            ctx->pc = 0x7D9FACu;
            goto label_7d9fac;
        }
    }
    ctx->pc = 0x7D9F88u;
label_7d9f88:
    // 0x7d9f88: 0x30a2ff00  andi        $v0, $a1, 0xFF00
    ctx->pc = 0x7d9f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65280);
    // 0x7d9f8c: 0x51c02  srl         $v1, $a1, 16
    ctx->pc = 0x7d9f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x7d9f90: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x7d9f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x7d9f94: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x7d9f94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7d9f98: 0x52602  srl         $a0, $a1, 24
    ctx->pc = 0x7d9f98u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
    // 0x7d9f9c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x7d9f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x7d9fa0: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x7d9fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x7d9fa4: 0xa3a40003  sb          $a0, 0x3($sp)
    ctx->pc = 0x7d9fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x7d9fa8: 0xa3a50000  sb          $a1, 0x0($sp)
    ctx->pc = 0x7d9fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 5));
label_7d9fac:
    // 0x7d9fac: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x7d9facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9fb0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7d9fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9fb4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7d9fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7d9fb8: 0xc1edbd0  jal         func_7B6F40
    ctx->pc = 0x7D9FB8u;
    SET_GPR_U32(ctx, 31, 0x7D9FC0u);
    ctx->pc = 0x7D9FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9FB8u;
    // 0x7d9fbc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6F40u, 0x7D9FB8u, 0x7D9FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9FC0u;
label_7d9fc0:
    // 0x7d9fc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d9fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d9fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9FC4u;
        // 0x7d9fc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D9FCCu;
    // 0x7d9fcc: 0x0  nop
    ctx->pc = 0x7d9fccu;
    // NOP
}
