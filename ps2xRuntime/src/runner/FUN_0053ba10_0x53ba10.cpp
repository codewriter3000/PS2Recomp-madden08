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

// Function: FUN_0053ba10
// Address: 0x53ba10 - 0x53baa8
void FUN_0053ba10_0x53ba10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053ba10_0x53ba10");
#endif

    switch (ctx->pc) {
        case 0x53ba90u: goto label_53ba90;
        default: break;
    }

    ctx->pc = 0x53ba10u;

    // 0x53ba10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x53ba10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x53ba14: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x53ba14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ba18: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x53ba18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x53ba1c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x53ba1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x53ba20: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x53ba20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x53ba24: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x53ba24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x53ba28: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x53ba28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x53ba2c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x53ba2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x53ba30: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x53ba30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x53ba34: 0x9050003c  lbu         $s0, 0x3C($v0)
    ctx->pc = 0x53ba34u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x53ba38: 0x24a52fe0  addiu       $a1, $a1, 0x2FE0
    ctx->pc = 0x53ba38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12256));
    // 0x53ba3c: 0x904f0034  lbu         $t7, 0x34($v0)
    ctx->pc = 0x53ba3cu;
    SET_GPR_U32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x53ba40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53ba40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ba44: 0x904e001c  lbu         $t6, 0x1C($v0)
    ctx->pc = 0x53ba44u;
    SET_GPR_U32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x53ba48: 0x904d0020  lbu         $t5, 0x20($v0)
    ctx->pc = 0x53ba48u;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x53ba4c: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x53ba4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x53ba50: 0x904c0028  lbu         $t4, 0x28($v0)
    ctx->pc = 0x53ba50u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x53ba54: 0x9046000c  lbu         $a2, 0xC($v0)
    ctx->pc = 0x53ba54u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53ba58: 0x90470010  lbu         $a3, 0x10($v0)
    ctx->pc = 0x53ba58u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x53ba5c: 0x90480018  lbu         $t0, 0x18($v0)
    ctx->pc = 0x53ba5cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x53ba60: 0x90490038  lbu         $t1, 0x38($v0)
    ctx->pc = 0x53ba60u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x53ba64: 0x904a0014  lbu         $t2, 0x14($v0)
    ctx->pc = 0x53ba64u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x53ba68: 0x904b0030  lbu         $t3, 0x30($v0)
    ctx->pc = 0x53ba68u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x53ba6c: 0xafb00028  sw          $s0, 0x28($sp)
    ctx->pc = 0x53ba6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    // 0x53ba70: 0xafb20030  sw          $s2, 0x30($sp)
    ctx->pc = 0x53ba70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
    // 0x53ba74: 0xafb10038  sw          $s1, 0x38($sp)
    ctx->pc = 0x53ba74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
    // 0x53ba78: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x53ba78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x53ba7c: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x53ba7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    // 0x53ba80: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x53ba80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x53ba84: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x53ba84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x53ba88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x53BA88u;
    SET_GPR_U32(ctx, 31, 0x53BA90u);
    ctx->pc = 0x53BA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BA88u;
    // 0x53ba8c: 0xafac0020  sw          $t4, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x53BA88u, 0x53BA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BA90u;
label_53ba90:
    // 0x53ba90: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x53ba90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53ba94: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x53ba94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53ba98: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x53ba98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53ba9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x53ba9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53baa0: 0x3e00008  jr          $ra
    ctx->pc = 0x53BAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53BAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BAA0u;
        // 0x53baa4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53BAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53BAA8u;
}
