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

// Function: sub_006B3260
// Address: 0x6b3260 - 0x6b3308
void sub_006B3260_0x6b3260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B3260_0x6b3260");
#endif

    ctx->pc = 0x6b3260u;

    // 0x6b3260: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6b3260u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3264: 0x9383b8a8  lbu         $v1, -0x4758($gp)
    ctx->pc = 0x6b3264u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949032)));
    // 0x6b3268: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x6b3268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6b326c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B326Cu;
    {
        const bool branch_taken_0x6b326c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B3270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B326Cu;
        // 0x6b3270: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b326c) {
            ctx->pc = 0x6B3288u;
            goto label_6b3288;
        }
    }
    ctx->pc = 0x6B3274u;
    // 0x6b3274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b3274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3278: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x6b3278u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x6b327c: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x6b327cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
    // 0x6b3280: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6B3280u;
    {
        const bool branch_taken_0x6b3280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3280u;
        // 0x6b3284: 0xad200008  sw          $zero, 0x8($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3280) {
            ctx->pc = 0x6B3298u;
            goto label_6b3298;
        }
    }
    ctx->pc = 0x6B3288u;
label_6b3288:
    // 0x6b3288: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x6b3288u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6b328c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x6B328Cu;
    {
        const bool branch_taken_0x6b328c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b328c) {
            ctx->pc = 0x6B3290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B328Cu;
            // 0x6b3290: 0x2484fffb  addiu       $a0, $a0, -0x5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B3298u;
            goto label_6b3298;
        }
    }
    ctx->pc = 0x6B3294u;
    // 0x6b3294: 0x2484001a  addiu       $a0, $a0, 0x1A
    ctx->pc = 0x6b3294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26));
label_6b3298:
    // 0x6b3298: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b3298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b329c: 0x14a20017  bne         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6B329Cu;
    {
        const bool branch_taken_0x6b329c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B32A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B329Cu;
        // 0x6b32a0: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b329c) {
            ctx->pc = 0x6B32FCu;
            goto label_6b32fc;
        }
    }
    ctx->pc = 0x6B32A4u;
    // 0x6b32a4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x6b32a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b32a8: 0x2463c510  addiu       $v1, $v1, -0x3AF0
    ctx->pc = 0x6b32a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952208));
    // 0x6b32ac: 0x2408001a  addiu       $t0, $zero, 0x1A
    ctx->pc = 0x6b32acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6b32b0: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x6b32b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b32b4: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x6b32b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b32b8: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x6b32b8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6b32bc: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x6b32bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6b32c0: 0x80e60002  lb          $a2, 0x2($a3)
    ctx->pc = 0x6b32c0u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x6b32c4: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x6b32c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b32c8: 0x882018  mult        $a0, $a0, $t0
    ctx->pc = 0x6b32c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6b32cc: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x6b32ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x6b32d0: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x6b32d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x6b32d4: 0x24a5c590  addiu       $a1, $a1, -0x3A70
    ctx->pc = 0x6b32d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952336));
    // 0x6b32d8: 0x24840104  addiu       $a0, $a0, 0x104
    ctx->pc = 0x6b32d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 260));
    // 0x6b32dc: 0xad240000  sw          $a0, 0x0($t1)
    ctx->pc = 0x6b32dcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 4));
    // 0x6b32e0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x6b32e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x6b32e4: 0x80620001  lb          $v0, 0x1($v1)
    ctx->pc = 0x6b32e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x6b32e8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x6b32e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x6b32ec: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x6b32ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b32f0: 0xad220004  sw          $v0, 0x4($t1)
    ctx->pc = 0x6b32f0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 2));
    // 0x6b32f4: 0x90a3000c  lbu         $v1, 0xC($a1)
    ctx->pc = 0x6b32f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6b32f8: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x6b32f8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
label_6b32fc:
    // 0x6b32fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6B32FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B32FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B3304u;
    // 0x6b3304: 0x0  nop
    ctx->pc = 0x6b3304u;
    // NOP
}
