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

// Function: sub_007A5360
// Address: 0x7a5360 - 0x7a53f8
void sub_007A5360_0x7a5360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A5360_0x7a5360");
#endif

    ctx->pc = 0x7a5360u;

    // 0x7a5360: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x7a5360u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5364: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x7a5364u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5368: 0x91280005  lbu         $t0, 0x5($t1)
    ctx->pc = 0x7a5368u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 5)));
    // 0x7a536c: 0xa8102a  slt         $v0, $a1, $t0
    ctx->pc = 0x7a536cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7a5370: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7A5370u;
    {
        const bool branch_taken_0x7a5370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5370u;
        // 0x7a5374: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5370) {
            ctx->pc = 0x7A53ECu;
            goto label_7a53ec;
        }
    }
    ctx->pc = 0x7A5378u;
    // 0x7a5378: 0x91230004  lbu         $v1, 0x4($t1)
    ctx->pc = 0x7a5378u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x7a537c: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x7a537cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7a5380: 0x91220007  lbu         $v0, 0x7($t1)
    ctx->pc = 0x7a5380u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 7)));
    // 0x7a5384: 0x2524000c  addiu       $a0, $t1, 0xC
    ctx->pc = 0x7a5384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
    // 0x7a5388: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x7a5388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x7a538c: 0xc8302a  slt         $a2, $a2, $t0
    ctx->pc = 0x7a538cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7a5390: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x7a5390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x7a5394: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a5394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a5398: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x7a5398u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7a539c: 0x24200  sll         $t0, $v0, 8
    ctx->pc = 0x7a539cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x7a53a0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x7a53a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7a53a4: 0x835021  addu        $t2, $a0, $v1
    ctx->pc = 0x7a53a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a53a8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7a53a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a53ac: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x7a53acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x7a53b0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7a53b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x7a53b4: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x7a53b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a53b8: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A53B8u;
    {
        const bool branch_taken_0x7a53b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A53BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A53B8u;
        // 0x7a53bc: 0xa82818  mult        $a1, $a1, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a53b8) {
            ctx->pc = 0x7A53C8u;
            goto label_7a53c8;
        }
    }
    ctx->pc = 0x7A53C0u;
    // 0x7a53c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7A53C0u;
    {
        const bool branch_taken_0x7a53c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A53C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A53C0u;
        // 0x7a53c4: 0x95220008  lhu         $v0, 0x8($t1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a53c0) {
            ctx->pc = 0x7A53D8u;
            goto label_7a53d8;
        }
    }
    ctx->pc = 0x7A53C8u;
label_7a53c8:
    // 0x7a53c8: 0x91420000  lbu         $v0, 0x0($t2)
    ctx->pc = 0x7a53c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x7a53cc: 0x91430001  lbu         $v1, 0x1($t2)
    ctx->pc = 0x7a53ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x7a53d0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7a53d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x7a53d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a53d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7a53d8:
    // 0x7a53d8: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x7a53d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a53dc: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x7a53dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7a53e0: 0xad650000  sw          $a1, 0x0($t3)
    ctx->pc = 0x7a53e0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 5));
    // 0x7a53e4: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x7a53e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x7a53e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a53e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a53ec:
    // 0x7a53ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7A53ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A53F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A53ECu;
        // 0x7a53f0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A53ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A53F4u;
    // 0x7a53f4: 0x0  nop
    ctx->pc = 0x7a53f4u;
    // NOP
}
