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

// Function: FUN_004506e8
// Address: 0x4506e8 - 0x450778
void FUN_004506e8_0x4506e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004506e8_0x4506e8");
#endif

    switch (ctx->pc) {
        case 0x450728u: goto label_450728;
        default: break;
    }

    ctx->pc = 0x4506e8u;

    // 0x4506e8: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x4506e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x4506ec: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4506ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4506f0: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x4506f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4506f4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x4506f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x4506f8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x4506f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x4506fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4506fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x450700: 0x24424790  addiu       $v0, $v0, 0x4790
    ctx->pc = 0x450700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18320));
    // 0x450704: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x450704u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x450708: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x450708u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45070c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45070cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450710: 0x24a50012  addiu       $a1, $a1, 0x12
    ctx->pc = 0x450710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18));
    // 0x450714: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x450714u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x450718: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x450718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x45071c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x45071cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x450720: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x450720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x450724: 0x84c2fffe  lh          $v0, -0x2($a2)
    ctx->pc = 0x450724u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294967294)));
label_450728:
    // 0x450728: 0x14480005  bne         $v0, $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x450728u;
    {
        const bool branch_taken_0x450728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x450728) {
            ctx->pc = 0x450740u;
            goto label_450740;
        }
    }
    ctx->pc = 0x450730u;
    // 0x450730: 0xa4c4fffe  sh          $a0, -0x2($a2)
    ctx->pc = 0x450730u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4294967294), (uint16_t)GPR_U32(ctx, 4));
    // 0x450734: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x450734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x450738: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x450738u;
    {
        const bool branch_taken_0x450738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450738u;
        // 0x45073c: 0xa4c50000  sh          $a1, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450738) {
            ctx->pc = 0x450758u;
            goto label_450758;
        }
    }
    ctx->pc = 0x450740u;
label_450740:
    // 0x450740: 0x54440006  bnel        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x450740u;
    {
        const bool branch_taken_0x450740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x450740) {
            ctx->pc = 0x450744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x450740u;
            // 0x450744: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45075Cu;
            goto label_45075c;
        }
    }
    ctx->pc = 0x450748u;
    // 0x450748: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x450748u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x45074c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x45074cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x450750: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x450750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x450754: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x450754u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
label_450758:
    // 0x450758: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x450758u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_45075c:
    // 0x45075c: 0x2ce2000a  sltiu       $v0, $a3, 0xA
    ctx->pc = 0x45075cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x450760: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x450760u;
    {
        const bool branch_taken_0x450760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x450764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450760u;
        // 0x450764: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450760) {
            ctx->pc = 0x450770u;
            goto label_450770;
        }
    }
    ctx->pc = 0x450768u;
    // 0x450768: 0x5060ffef  beql        $v1, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x450768u;
    {
        const bool branch_taken_0x450768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x450768) {
            ctx->pc = 0x45076Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x450768u;
            // 0x45076c: 0x84c2fffe  lh          $v0, -0x2($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294967294)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x450728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_450728;
        }
    }
    ctx->pc = 0x450770u;
label_450770:
    // 0x450770: 0x3e00008  jr          $ra
    ctx->pc = 0x450770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x450778u;
}
