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

// Function: sub_00707EC8
// Address: 0x707ec8 - 0x707f30
void sub_00707EC8_0x707ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00707EC8_0x707ec8");
#endif

    switch (ctx->pc) {
        case 0x707f00u: goto label_707f00;
        case 0x707f10u: goto label_707f10;
        default: break;
    }

    ctx->pc = 0x707ec8u;

    // 0x707ec8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x707ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x707ecc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x707eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x707ed0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x707ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x707ed4: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x707ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x707ed8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x707ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x707edc: 0x2410001c  addiu       $s0, $zero, 0x1C
    ctx->pc = 0x707edcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x707ee0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x707ee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x707ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x707ee8: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x707ee8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x707eec: 0x8f84ca5c  lw          $a0, -0x35A4($gp)
    ctx->pc = 0x707eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953564)));
    // 0x707ef0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x707ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x707ef4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x707ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x707ef8: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x707EF8u;
    SET_GPR_U32(ctx, 31, 0x707F00u);
    ctx->pc = 0x707EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707EF8u;
    // 0x707efc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x707EF8u, 0x707F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707F00u;
label_707f00:
    // 0x707f00: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x707f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x707f04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x707f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707f08: 0xc1f3308  jal         func_7CCC20
    ctx->pc = 0x707F08u;
    SET_GPR_U32(ctx, 31, 0x707F10u);
    ctx->pc = 0x707F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707F08u;
    // 0x707f0c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCC20u, 0x707F08u, 0x707F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707F10u;
label_707f10:
    // 0x707f10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x707f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x707f14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x707f14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x707f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x707f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x707f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x707F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x707F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707F1Cu;
        // 0x707f20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x707F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x707F24u;
    // 0x707f24: 0x0  nop
    ctx->pc = 0x707f24u;
    // NOP
    // 0x707f28: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x707f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x707f2c: 0x0  nop
    ctx->pc = 0x707f2cu;
    // NOP
}
