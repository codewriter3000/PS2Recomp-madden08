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

// Function: FUN_0068ee78
// Address: 0x68ee78 - 0x68eef0
void FUN_0068ee78_0x68ee78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068ee78_0x68ee78");
#endif

    switch (ctx->pc) {
        case 0x68eeacu: goto label_68eeac;
        case 0x68eebcu: goto label_68eebc;
        case 0x68eec4u: goto label_68eec4;
        case 0x68eed4u: goto label_68eed4;
        default: break;
    }

    ctx->pc = 0x68ee78u;

    // 0x68ee78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x68ee78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x68ee7c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x68ee7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x68ee80: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x68ee80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x68ee84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x68ee84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ee88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x68ee88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x68ee8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x68ee8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ee90: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x68ee90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x68ee94: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x68ee94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ee98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68ee98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68ee9c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x68ee9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eea0: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x68eea0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x68eea4: 0xc12688a  jal         func_49A228
    ctx->pc = 0x68EEA4u;
    SET_GPR_U32(ctx, 31, 0x68EEACu);
    ctx->pc = 0x68EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EEA4u;
    // 0x68eea8: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x68EEA4u, 0x68EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EEACu;
label_68eeac:
    // 0x68eeac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68eeacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eeb0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x68eeb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eeb4: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x68EEB4u;
    SET_GPR_U32(ctx, 31, 0x68EEBCu);
    ctx->pc = 0x68EEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EEB4u;
    // 0x68eeb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x68EEB4u, 0x68EEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EEBCu;
label_68eebc:
    // 0x68eebc: 0xc126888  jal         func_49A220
    ctx->pc = 0x68EEBCu;
    SET_GPR_U32(ctx, 31, 0x68EEC4u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x68EEBCu, 0x68EEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EEC4u;
label_68eec4:
    // 0x68eec4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68eec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eec8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x68eec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eecc: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x68EECCu;
    SET_GPR_U32(ctx, 31, 0x68EED4u);
    ctx->pc = 0x68EED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EECCu;
    // 0x68eed0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x68EECCu, 0x68EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EED4u;
label_68eed4:
    // 0x68eed4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x68eed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68eed8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x68eed8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68eedc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x68eedcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68eee0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x68eee0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68eee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68eee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68eee8: 0x3e00008  jr          $ra
    ctx->pc = 0x68EEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EEE8u;
        // 0x68eeec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68EEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68EEF0u;
}
