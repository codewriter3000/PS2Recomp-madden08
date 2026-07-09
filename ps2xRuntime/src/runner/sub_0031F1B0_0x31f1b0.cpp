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

// Function: sub_0031F1B0
// Address: 0x31f1b0 - 0x31f240
void sub_0031F1B0_0x31f1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031F1B0_0x31f1b0");
#endif

    switch (ctx->pc) {
        case 0x31f1e0u: goto label_31f1e0;
        case 0x31f1fcu: goto label_31f1fc;
        default: break;
    }

    ctx->pc = 0x31f1b0u;

    // 0x31f1b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x31f1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x31f1b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31f1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x31f1b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31f1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31f1bc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x31f1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x31f1c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31f1c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31f1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31f1c8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x31f1c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f1cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x31f1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x31f1d0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x31f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31f1d4: 0x94510002  lhu         $s1, 0x2($v0)
    ctx->pc = 0x31f1d4u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x31f1d8: 0xc0c7c90  jal         func_31F240
    ctx->pc = 0x31F1D8u;
    SET_GPR_U32(ctx, 31, 0x31F1E0u);
    ctx->pc = 0x31F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F1D8u;
    // 0x31f1dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x31F1D8u, 0x31F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F1E0u;
label_31f1e0:
    // 0x31f1e0: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x31f1e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x31f1e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x31f1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f1e8: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x31f1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31f1ec: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x31f1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x31f1f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31f1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f1f4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x31F1F4u;
    SET_GPR_U32(ctx, 31, 0x31F1FCu);
    ctx->pc = 0x31F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F1F4u;
    // 0x31f1f8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x31F1F4u, 0x31F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F1FCu;
label_31f1fc:
    // 0x31f1fc: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x31f1fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x31f200: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x31f200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f204: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x31f204u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x31f208: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x31f208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31f20c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x31f20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x31f210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31f210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31f214: 0xa4710002  sh          $s1, 0x2($v1)
    ctx->pc = 0x31f214u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 17));
    // 0x31f218: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31f218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31f21c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x31f21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31f220: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x31f220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x31f224: 0x94830006  lhu         $v1, 0x6($a0)
    ctx->pc = 0x31f224u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x31f228: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31f228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31f22c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x31f22cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31f230: 0xa4a30006  sh          $v1, 0x6($a1)
    ctx->pc = 0x31f230u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x31f234: 0x3e00008  jr          $ra
    ctx->pc = 0x31F234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F234u;
        // 0x31f238: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F23Cu;
    // 0x31f23c: 0x0  nop
    ctx->pc = 0x31f23cu;
    // NOP
}
