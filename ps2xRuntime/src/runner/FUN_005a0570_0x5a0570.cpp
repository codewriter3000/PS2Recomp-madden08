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

// Function: FUN_005a0570
// Address: 0x5a0570 - 0x5a05d8
void FUN_005a0570_0x5a0570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a0570_0x5a0570");
#endif

    switch (ctx->pc) {
        case 0x5a05b0u: goto label_5a05b0;
        default: break;
    }

    ctx->pc = 0x5a0570u;

    // 0x5a0570: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5a0570u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a0574: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5a0574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5a0578: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x5a0578u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a057c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x5a057cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0580: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5a0580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a0584: 0x910400a8  lbu         $a0, 0xA8($t0)
    ctx->pc = 0x5a0584u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 168)));
    // 0x5a0588: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x5a0588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x5a058c: 0x904200a8  lbu         $v0, 0xA8($v0)
    ctx->pc = 0x5a058cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x5a0590: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5a0590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5a0594: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5a0594u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a0598: 0x2ca3000c  sltiu       $v1, $a1, 0xC
    ctx->pc = 0x5a0598u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x5a059c: 0xc3280a  movz        $a1, $a2, $v1
    ctx->pc = 0x5a059cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
    // 0x5a05a0: 0x1085000b  beq         $a0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x5A05A0u;
    {
        const bool branch_taken_0x5a05a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x5A05A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A05A0u;
        // 0x5a05a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a05a0) {
            ctx->pc = 0x5A05D0u;
            goto label_5a05d0;
        }
    }
    ctx->pc = 0x5A05A8u;
    // 0x5a05a8: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x5a05a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5a05ac: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x5a05acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_5a05b0:
    // 0x5a05b0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x5a05b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a05b4: 0x2ce3000b  sltiu       $v1, $a3, 0xB
    ctx->pc = 0x5a05b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a05b8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A05B8u;
    {
        const bool branch_taken_0x5a05b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A05BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A05B8u;
        // 0x5a05bc: 0xe41818  mult        $v1, $a3, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a05b8) {
            ctx->pc = 0x5A05D0u;
            goto label_5a05d0;
        }
    }
    ctx->pc = 0x5A05C0u;
    // 0x5a05c0: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x5a05c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x5a05c4: 0x904200a8  lbu         $v0, 0xA8($v0)
    ctx->pc = 0x5a05c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x5a05c8: 0x1445fff9  bne         $v0, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5A05C8u;
    {
        const bool branch_taken_0x5a05c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x5A05CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A05C8u;
        // 0x5a05cc: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a05c8) {
            ctx->pc = 0x5A05B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a05b0;
        }
    }
    ctx->pc = 0x5A05D0u;
label_5a05d0:
    // 0x5a05d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5A05D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A05D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A05D0u;
        // 0x5a05d4: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A05D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A05D8u;
}
