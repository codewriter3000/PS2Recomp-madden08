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

// Function: FUN_003ef0a0
// Address: 0x3ef0a0 - 0x3ef150
void FUN_003ef0a0_0x3ef0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ef0a0_0x3ef0a0");
#endif

    switch (ctx->pc) {
        case 0x3ef0f8u: goto label_3ef0f8;
        case 0x3ef114u: goto label_3ef114;
        default: break;
    }

    ctx->pc = 0x3ef0a0u;

    // 0x3ef0a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ef0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3ef0a4: 0x24030094  addiu       $v1, $zero, 0x94
    ctx->pc = 0x3ef0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x3ef0a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ef0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3ef0ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ef0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3ef0b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3ef0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3ef0b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ef0b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef0b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ef0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ef0bc: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x3ef0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x3ef0c0: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x3ef0c0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x3ef0c4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3EF0C4u;
    {
        const bool branch_taken_0x3ef0c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ef0c4) {
            ctx->pc = 0x3EF0C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EF0C4u;
            // 0x3ef0c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EF0CCu;
            goto label_3ef0cc;
        }
    }
    ctx->pc = 0x3EF0CCu;
label_3ef0cc:
    // 0x3ef0cc: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x3ef0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x3ef0d0: 0x9010  mfhi        $s2
    ctx->pc = 0x3ef0d0u;
    SET_GPR_U64(ctx, 18, ctx->hi);
    // 0x3ef0d4: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x3ef0d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3ef0d8: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x3ef0d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3ef0dc: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3ef0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x3ef0e0: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EF0E0u;
    {
        const bool branch_taken_0x3ef0e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ef0e0) {
            ctx->pc = 0x3EF0E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EF0E0u;
            // 0x3ef0e4: 0x8e060028  lw          $a2, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EF100u;
            goto label_3ef100;
        }
    }
    ctx->pc = 0x3EF0E8u;
    // 0x3ef0e8: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3ef0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
    // 0x3ef0ec: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3ef0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3ef0f0: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3EF0F0u;
    SET_GPR_U32(ctx, 31, 0x3EF0F8u);
    ctx->pc = 0x3EF0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF0F0u;
    // 0x3ef0f4: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3EF0F0u, 0x3EF0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF0F8u;
label_3ef0f8:
    // 0x3ef0f8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3ef0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x3ef0fc: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x3ef0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3ef100:
    // 0x3ef100: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x3EF100u;
    {
        const bool branch_taken_0x3ef100 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF100u;
        // 0x3ef104: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef100) {
            ctx->pc = 0x3EF11Cu;
            goto label_3ef11c;
        }
    }
    ctx->pc = 0x3EF108u;
    // 0x3ef108: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3ef108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3ef10c: 0xc0f6384  jal         func_3D8E10
    ctx->pc = 0x3EF10Cu;
    SET_GPR_U32(ctx, 31, 0x3EF114u);
    ctx->pc = 0x3EF110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF10Cu;
    // 0x3ef110: 0x26450005  addiu       $a1, $s2, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8E10u, 0x3EF10Cu, 0x3EF114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF114u;
label_3ef114:
    // 0x3ef114: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x3ef114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x3ef118: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x3ef118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_3ef11c:
    // 0x3ef11c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3ef11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3ef120: 0xa6030092  sh          $v1, 0x92($s0)
    ctx->pc = 0x3ef120u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 146), (uint16_t)GPR_U32(ctx, 3));
    // 0x3ef124: 0xa602008a  sh          $v0, 0x8A($s0)
    ctx->pc = 0x3ef124u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 138), (uint16_t)GPR_U32(ctx, 2));
    // 0x3ef128: 0xa6020082  sh          $v0, 0x82($s0)
    ctx->pc = 0x3ef128u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 130), (uint16_t)GPR_U32(ctx, 2));
    // 0x3ef12c: 0xa6020088  sh          $v0, 0x88($s0)
    ctx->pc = 0x3ef12cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x3ef130: 0xa603008e  sh          $v1, 0x8E($s0)
    ctx->pc = 0x3ef130u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 142), (uint16_t)GPR_U32(ctx, 3));
    // 0x3ef134: 0xa6030090  sh          $v1, 0x90($s0)
    ctx->pc = 0x3ef134u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 144), (uint16_t)GPR_U32(ctx, 3));
    // 0x3ef138: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3ef138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ef13c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3ef13cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ef140: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3ef140u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ef144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ef144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ef148: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF148u;
        // 0x3ef14c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF150u;
}
