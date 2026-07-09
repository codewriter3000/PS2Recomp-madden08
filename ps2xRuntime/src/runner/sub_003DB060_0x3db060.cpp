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

// Function: sub_003DB060
// Address: 0x3db060 - 0x3db0d0
void sub_003DB060_0x3db060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DB060_0x3db060");
#endif

    switch (ctx->pc) {
        case 0x3db078u: goto label_3db078;
        default: break;
    }

    ctx->pc = 0x3db060u;

    // 0x3db060: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x3db060u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3db064: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3db064u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db068: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3DB068u;
    {
        const bool branch_taken_0x3db068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB068u;
        // 0x3db06c: 0x90a60000  lbu         $a2, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db068) {
            ctx->pc = 0x3DB0A4u;
            goto label_3db0a4;
        }
    }
    ctx->pc = 0x3DB070u;
    // 0x3db070: 0x24080083  addiu       $t0, $zero, 0x83
    ctx->pc = 0x3db070u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x3db074: 0x0  nop
    ctx->pc = 0x3db074u;
    // NOP
label_3db078:
    // 0x3db078: 0x61600  sll         $v0, $a2, 24
    ctx->pc = 0x3db078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x3db07c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3db07cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x3db080: 0x28420021  slti        $v0, $v0, 0x21
    ctx->pc = 0x3db080u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x3db084: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DB084u;
    {
        const bool branch_taken_0x3db084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DB088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB084u;
        // 0x3db088: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db084) {
            ctx->pc = 0x3DB098u;
            goto label_3db098;
        }
    }
    ctx->pc = 0x3DB08Cu;
    // 0x3db08c: 0xe81818  mult        $v1, $a3, $t0
    ctx->pc = 0x3db08cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3db090: 0x30c2005f  andi        $v0, $a2, 0x5F
    ctx->pc = 0x3db090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)95);
    // 0x3db094: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x3db094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3db098:
    // 0x3db098: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x3db098u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3db09c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3DB09Cu;
    {
        const bool branch_taken_0x3db09c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB09Cu;
        // 0x3db0a0: 0x90a60000  lbu         $a2, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db09c) {
            ctx->pc = 0x3DB078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db078;
        }
    }
    ctx->pc = 0x3DB0A4u;
label_3db0a4:
    // 0x3db0a4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x3db0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x3db0a8: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x3db0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x3db0ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3db0acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3db0b0: 0xe23824  and         $a3, $a3, $v0
    ctx->pc = 0x3db0b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x3db0b4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DB0B4u;
    {
        const bool branch_taken_0x3db0b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3db0b4) {
            ctx->pc = 0x3DB0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB0B4u;
            // 0x3db0b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB0BCu;
            goto label_3db0bc;
        }
    }
    ctx->pc = 0x3DB0BCu;
label_3db0bc:
    // 0x3db0bc: 0xe3001a  div         $zero, $a3, $v1
    ctx->pc = 0x3db0bcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3db0c0: 0x1010  mfhi        $v0
    ctx->pc = 0x3db0c0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3db0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB0CCu;
    // 0x3db0cc: 0x0  nop
    ctx->pc = 0x3db0ccu;
    // NOP
}
