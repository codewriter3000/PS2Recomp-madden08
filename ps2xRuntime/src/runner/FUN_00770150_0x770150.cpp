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

// Function: FUN_00770150
// Address: 0x770150 - 0x7701c8
void FUN_00770150_0x770150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00770150_0x770150");
#endif

    switch (ctx->pc) {
        case 0x770180u: goto label_770180;
        default: break;
    }

    ctx->pc = 0x770150u;

    // 0x770150: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x770150u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770154: 0x91480000  lbu         $t0, 0x0($t2)
    ctx->pc = 0x770154u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x770158: 0x91420001  lbu         $v0, 0x1($t2)
    ctx->pc = 0x770158u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x77015c: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x77015cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x770160: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x770160u;
    {
        const bool branch_taken_0x770160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x770164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770160u;
        // 0x770164: 0x81080  sll         $v0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770160) {
            ctx->pc = 0x7701C0u;
            goto label_7701c0;
        }
    }
    ctx->pc = 0x770168u;
    // 0x770168: 0x3c0900ff  lui         $t1, 0xFF
    ctx->pc = 0x770168u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)255 << 16));
    // 0x77016c: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x77016cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x770170: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x770170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x770174: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x770174u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x770178: 0x240b00ff  addiu       $t3, $zero, 0xFF
    ctx->pc = 0x770178u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x77017c: 0x0  nop
    ctx->pc = 0x77017cu;
    // NOP
label_770180:
    // 0x770180: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x770180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x770184: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x770184u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x770188: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x770188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x77018c: 0x41e02  srl         $v1, $a0, 24
    ctx->pc = 0x77018cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x770190: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x770190u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x770194: 0x892024  and         $a0, $a0, $t1
    ctx->pc = 0x770194u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 9));
    // 0x770198: 0x319c2  srl         $v1, $v1, 7
    ctx->pc = 0x770198u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 7));
    // 0x77019c: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x77019cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x7701a0: 0x162180a  movz        $v1, $t3, $v0
    ctx->pc = 0x7701a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 11));
    // 0x7701a4: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x7701a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x7701a8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7701a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x7701ac: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x7701acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x7701b0: 0x91420001  lbu         $v0, 0x1($t2)
    ctx->pc = 0x7701b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x7701b4: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x7701b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7701b8: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7701B8u;
    {
        const bool branch_taken_0x7701b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7701BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7701B8u;
        // 0x7701bc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7701b8) {
            ctx->pc = 0x770180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_770180;
        }
    }
    ctx->pc = 0x7701C0u;
label_7701c0:
    // 0x7701c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7701C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7701C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7701C8u;
}
