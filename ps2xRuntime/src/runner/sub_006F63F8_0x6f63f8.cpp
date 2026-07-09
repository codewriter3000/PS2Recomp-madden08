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

// Function: sub_006F63F8
// Address: 0x6f63f8 - 0x6f6478
void sub_006F63F8_0x6f63f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F63F8_0x6f63f8");
#endif

    ctx->pc = 0x6f63f8u;

    // 0x6f63f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f63f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f63fc: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x6f63fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6400: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x6f6400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x6f6404: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6f6404u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6f6408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f6408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f640c: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F640Cu;
    {
        const bool branch_taken_0x6f640c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F6410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F640Cu;
        // 0x6f6410: 0x25280008  addiu       $t0, $t1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f640c) {
            ctx->pc = 0x6F6448u;
            goto label_6f6448;
        }
    }
    ctx->pc = 0x6F6414u;
    // 0x6f6414: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6f6414u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f6418: 0x97a40002  lhu         $a0, 0x2($sp)
    ctx->pc = 0x6f6418u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x6f641c: 0x93a50004  lbu         $a1, 0x4($sp)
    ctx->pc = 0x6f641cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f6420: 0x93a60005  lbu         $a2, 0x5($sp)
    ctx->pc = 0x6f6420u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x6f6424: 0x93a70007  lbu         $a3, 0x7($sp)
    ctx->pc = 0x6f6424u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x6f6428: 0x93a20006  lbu         $v0, 0x6($sp)
    ctx->pc = 0x6f6428u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x6f642c: 0xa5230008  sh          $v1, 0x8($t1)
    ctx->pc = 0x6f642cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x6f6430: 0xa1020006  sb          $v0, 0x6($t0)
    ctx->pc = 0x6f6430u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f6434: 0xa5040002  sh          $a0, 0x2($t0)
    ctx->pc = 0x6f6434u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x6f6438: 0xa1050004  sb          $a1, 0x4($t0)
    ctx->pc = 0x6f6438u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x6f643c: 0xa1060005  sb          $a2, 0x5($t0)
    ctx->pc = 0x6f643cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x6f6440: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6F6440u;
    {
        const bool branch_taken_0x6f6440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6440u;
        // 0x6f6444: 0xa1070007  sb          $a3, 0x7($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 7), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6440) {
            ctx->pc = 0x6F646Cu;
            goto label_6f646c;
        }
    }
    ctx->pc = 0x6F6448u;
label_6f6448:
    // 0x6f6448: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6f6448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6f644c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6f644cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f6450: 0xa5220008  sh          $v0, 0x8($t1)
    ctx->pc = 0x6f6450u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x6f6454: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6f6454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f6458: 0xa1030006  sb          $v1, 0x6($t0)
    ctx->pc = 0x6f6458u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f645c: 0xa5020002  sh          $v0, 0x2($t0)
    ctx->pc = 0x6f645cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x6f6460: 0xa1040004  sb          $a0, 0x4($t0)
    ctx->pc = 0x6f6460u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6f6464: 0xa1000005  sb          $zero, 0x5($t0)
    ctx->pc = 0x6f6464u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f6468: 0xa1000007  sb          $zero, 0x7($t0)
    ctx->pc = 0x6f6468u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 7), (uint8_t)GPR_U32(ctx, 0));
label_6f646c:
    // 0x6f646c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F646Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F646Cu;
        // 0x6f6470: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F646Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6474u;
    // 0x6f6474: 0x0  nop
    ctx->pc = 0x6f6474u;
    // NOP
}
