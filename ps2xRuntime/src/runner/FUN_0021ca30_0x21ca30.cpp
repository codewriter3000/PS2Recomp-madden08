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

// Function: FUN_0021ca30
// Address: 0x21ca30 - 0x21cac0
void FUN_0021ca30_0x21ca30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021ca30_0x21ca30");
#endif

    switch (ctx->pc) {
        case 0x21ca74u: goto label_21ca74;
        case 0x21ca88u: goto label_21ca88;
        default: break;
    }

    ctx->pc = 0x21ca30u;

    // 0x21ca30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21ca30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21ca34: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x21ca34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21ca38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21ca38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x21ca3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ca3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ca40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21ca40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21ca44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21ca44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21ca48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21ca4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21ca4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca50: 0xa622000a  sh          $v0, 0xA($s1)
    ctx->pc = 0x21ca50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x21ca54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21ca54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca58: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x21ca58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x21ca5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21ca5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca60: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x21ca60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21ca64: 0xa6230008  sh          $v1, 0x8($s1)
    ctx->pc = 0x21ca64u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x21ca68: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x21ca68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21ca6c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x21CA6Cu;
    SET_GPR_U32(ctx, 31, 0x21CA74u);
    ctx->pc = 0x21CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CA6Cu;
    // 0x21ca70: 0x872018  mult        $a0, $a0, $a3 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x21CA6Cu, 0x21CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA74u;
label_21ca74:
    // 0x21ca74: 0x96230008  lhu         $v1, 0x8($s1)
    ctx->pc = 0x21ca74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x21ca78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21ca78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca7c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x21CA7Cu;
    {
        const bool branch_taken_0x21ca7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CA7Cu;
        // 0x21ca80: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ca7c) {
            ctx->pc = 0x21CAACu;
            goto label_21caac;
        }
    }
    ctx->pc = 0x21CA84u;
    // 0x21ca84: 0x0  nop
    ctx->pc = 0x21ca84u;
    // NOP
label_21ca88:
    // 0x21ca88: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x21ca88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21ca8c: 0xa4900004  sh          $s0, 0x4($a0)
    ctx->pc = 0x21ca8cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x21ca90: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x21ca90u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x21ca94: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x21ca94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21ca98: 0xa4800002  sh          $zero, 0x2($a0)
    ctx->pc = 0x21ca98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x21ca9c: 0x96220008  lhu         $v0, 0x8($s1)
    ctx->pc = 0x21ca9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x21caa0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x21caa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21caa4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x21CAA4u;
    {
        const bool branch_taken_0x21caa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CAA4u;
        // 0x21caa8: 0x24840006  addiu       $a0, $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21caa4) {
            ctx->pc = 0x21CA88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21ca88;
        }
    }
    ctx->pc = 0x21CAACu;
label_21caac:
    // 0x21caac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x21caacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21cab0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21cab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21cab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21cab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21cab8: 0x3e00008  jr          $ra
    ctx->pc = 0x21CAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CAB8u;
        // 0x21cabc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CAC0u;
}
