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

// Function: FUN_004ae618
// Address: 0x4ae618 - 0x4ae6a0
void FUN_004ae618_0x4ae618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ae618_0x4ae618");
#endif

    switch (ctx->pc) {
        case 0x4ae678u: goto label_4ae678;
        default: break;
    }

    ctx->pc = 0x4ae618u;

    // 0x4ae618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ae618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ae61c: 0x30cbffff  andi        $t3, $a2, 0xFFFF
    ctx->pc = 0x4ae61cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x4ae620: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ae620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ae624: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x4ae624u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ae628: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ae628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ae62c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ae62cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae630: 0xb6202  srl         $t4, $t3, 8
    ctx->pc = 0x4ae630u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 11), 8));
    // 0x4ae634: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x4ae634u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae638: 0x920303fc  lbu         $v1, 0x3FC($s0)
    ctx->pc = 0x4ae638u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1020)));
    // 0x4ae63c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ae63cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae640: 0x920903fd  lbu         $t1, 0x3FD($s0)
    ctx->pc = 0x4ae640u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1021)));
    // 0x4ae644: 0x920203fe  lbu         $v0, 0x3FE($s0)
    ctx->pc = 0x4ae644u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1022)));
    // 0x4ae648: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae64c: 0x8e050334  lw          $a1, 0x334($s0)
    ctx->pc = 0x4ae64cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 820)));
    // 0x4ae650: 0x8e060338  lw          $a2, 0x338($s0)
    ctx->pc = 0x4ae650u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x4ae654: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4ae654u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ae658: 0xa3a90001  sb          $t1, 0x1($sp)
    ctx->pc = 0x4ae658u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x4ae65c: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x4ae65cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ae660: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae664: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ae664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ae668: 0xa20c03fd  sb          $t4, 0x3FD($s0)
    ctx->pc = 0x4ae668u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 12));
    // 0x4ae66c: 0xa20a03fe  sb          $t2, 0x3FE($s0)
    ctx->pc = 0x4ae66cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 10));
    // 0x4ae670: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4AE670u;
    SET_GPR_U32(ctx, 31, 0x4AE678u);
    ctx->pc = 0x4AE674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE670u;
    // 0x4ae674: 0xa20b03fc  sb          $t3, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4AE670u, 0x4AE678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE678u;
label_4ae678:
    // 0x4ae678: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4ae678u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ae67c: 0x93a40001  lbu         $a0, 0x1($sp)
    ctx->pc = 0x4ae67cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x4ae680: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x4ae680u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x4ae684: 0xa20303fc  sb          $v1, 0x3FC($s0)
    ctx->pc = 0x4ae684u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ae688: 0xa20203fe  sb          $v0, 0x3FE($s0)
    ctx->pc = 0x4ae688u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ae68c: 0xa20403fd  sb          $a0, 0x3FD($s0)
    ctx->pc = 0x4ae68cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 4));
    // 0x4ae690: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ae690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ae694: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ae694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ae698: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE698u;
        // 0x4ae69c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE6A0u;
}
