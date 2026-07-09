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

// Function: FUN_0032d478
// Address: 0x32d478 - 0x32d530
void FUN_0032d478_0x32d478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032d478_0x32d478");
#endif

    switch (ctx->pc) {
        case 0x32d4c0u: goto label_32d4c0;
        case 0x32d4e0u: goto label_32d4e0;
        default: break;
    }

    ctx->pc = 0x32d478u;

    // 0x32d478: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x32d478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x32d47c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x32d47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x32d480: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x32d480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x32d484: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x32d484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d488: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x32d488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x32d48c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32d48cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d490: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32d490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32d494: 0x30d2ffff  andi        $s2, $a2, 0xFFFF
    ctx->pc = 0x32d494u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x32d498: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x32d498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x32d49c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x32d49cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d4a0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x32d4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x32d4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32d4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32d4a8: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x32d4a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32d4ac: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x32D4ACu;
    {
        const bool branch_taken_0x32d4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D4ACu;
        // 0x32d4b0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d4ac) {
            ctx->pc = 0x32D508u;
            goto label_32d508;
        }
    }
    ctx->pc = 0x32D4B4u;
    // 0x32d4b4: 0x2415000c  addiu       $s5, $zero, 0xC
    ctx->pc = 0x32d4b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x32d4b8: 0x2152018  mult        $a0, $s0, $s5
    ctx->pc = 0x32d4b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x32d4bc: 0x0  nop
    ctx->pc = 0x32d4bcu;
    // NOP
label_32d4c0:
    // 0x32d4c0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x32d4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x32d4c4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x32d4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x32d4c8: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x32d4c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x32d4cc: 0x14720009  bne         $v1, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x32D4CCu;
    {
        const bool branch_taken_0x32d4cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x32D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D4CCu;
        // 0x32d4d0: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d4cc) {
            ctx->pc = 0x32D4F4u;
            goto label_32d4f4;
        }
    }
    ctx->pc = 0x32D4D4u;
    // 0x32d4d4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x32d4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32d4d8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32D4D8u;
    SET_GPR_U32(ctx, 31, 0x32D4E0u);
    ctx->pc = 0x32D4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D4D8u;
    // 0x32d4dc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32D4D8u, 0x32D4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D4E0u;
label_32d4e0:
    // 0x32d4e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32D4E0u;
    {
        const bool branch_taken_0x32d4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D4E0u;
        // 0x32d4e4: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d4e0) {
            ctx->pc = 0x32D4F4u;
            goto label_32d4f4;
        }
    }
    ctx->pc = 0x32D4E8u;
    // 0x32d4e8: 0xa6700000  sh          $s0, 0x0($s3)
    ctx->pc = 0x32d4e8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x32d4ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x32D4ECu;
    {
        const bool branch_taken_0x32d4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D4ECu;
        // 0x32d4f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d4ec) {
            ctx->pc = 0x32D50Cu;
            goto label_32d50c;
        }
    }
    ctx->pc = 0x32D4F4u;
label_32d4f4:
    // 0x32d4f4: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x32d4f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32d4f8: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x32d4f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x32d4fc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x32d4fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32d500: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x32D500u;
    {
        const bool branch_taken_0x32d500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D500u;
        // 0x32d504: 0x2152018  mult        $a0, $s0, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d500) {
            ctx->pc = 0x32D4C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32d4c0;
        }
    }
    ctx->pc = 0x32D508u;
label_32d508:
    // 0x32d508: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32d508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32d50c:
    // 0x32d50c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x32d50cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32d510: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x32d510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32d514: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x32d514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32d518: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32d518u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32d51c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x32d51cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32d520: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x32d520u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d528: 0x3e00008  jr          $ra
    ctx->pc = 0x32D528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D528u;
        // 0x32d52c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D530u;
}
