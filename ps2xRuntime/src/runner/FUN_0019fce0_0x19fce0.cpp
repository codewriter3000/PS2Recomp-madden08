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

// Function: FUN_0019fce0
// Address: 0x19fce0 - 0x19fd90
void FUN_0019fce0_0x19fce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019fce0_0x19fce0");
#endif

    switch (ctx->pc) {
        case 0x19fd10u: goto label_19fd10;
        default: break;
    }

    ctx->pc = 0x19fce0u;

    // 0x19fce0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19fce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19fce4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x19fce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x19fce8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19fce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19fcec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19fcecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fcf0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x19fcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x19fcf4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19fcf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fcf8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x19fcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fcfc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19fcfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19fd00: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x19fd00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fd04: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19fd04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19fd08: 0xc073b4a  jal         func_1CED28
    ctx->pc = 0x19FD08u;
    SET_GPR_U32(ctx, 31, 0x19FD10u);
    ctx->pc = 0x19FD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FD08u;
    // 0x19fd0c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CED28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CED28u, 0x19FD08u, 0x19FD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FD10u;
label_19fd10:
    // 0x19fd10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19fd10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fd14: 0x54c00017  bnel        $a2, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x19FD14u;
    {
        const bool branch_taken_0x19fd14 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fd14) {
            ctx->pc = 0x19FD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FD14u;
            // 0x19fd18: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FD74u;
            goto label_19fd74;
        }
    }
    ctx->pc = 0x19FD1Cu;
    // 0x19fd1c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x19fd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x19fd20: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x19fd20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x19fd24: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x19fd24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x19fd28: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19FD28u;
    {
        const bool branch_taken_0x19fd28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fd28) {
            ctx->pc = 0x19FD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FD28u;
            // 0x19fd2c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FD30u;
            goto label_19fd30;
        }
    }
    ctx->pc = 0x19FD30u;
label_19fd30:
    // 0x19fd30: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x19fd30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fd34: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x19fd34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x19fd38: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x19fd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x19fd3c: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x19fd3cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x19fd40: 0x2432023  subu        $a0, $s2, $v1
    ctx->pc = 0x19fd40u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x19fd44: 0x2812  mflo        $a1
    ctx->pc = 0x19fd44u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x19fd48: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x19fd48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x19fd4c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x19FD4Cu;
    {
        const bool branch_taken_0x19fd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fd4c) {
            ctx->pc = 0x19FD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FD4Cu;
            // 0x19fd50: 0xb0001b  divu        $zero, $a1, $s0 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FD60u;
            goto label_19fd60;
        }
    }
    ctx->pc = 0x19FD54u;
    // 0x19fd54: 0x58800007  blezl       $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19FD54u;
    {
        const bool branch_taken_0x19fd54 = (GPR_S32(ctx, 4) <= 0);
        if (branch_taken_0x19fd54) {
            ctx->pc = 0x19FD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FD54u;
            // 0x19fd58: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FD74u;
            goto label_19fd74;
        }
    }
    ctx->pc = 0x19FD5Cu;
    // 0x19fd5c: 0x90001b  divu        $zero, $a0, $s0
    ctx->pc = 0x19fd5cu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
label_19fd60:
    // 0x19fd60: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19FD60u;
    {
        const bool branch_taken_0x19fd60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fd60) {
            ctx->pc = 0x19FD64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FD60u;
            // 0x19fd64: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FD68u;
            goto label_19fd68;
        }
    }
    ctx->pc = 0x19FD68u;
label_19fd68:
    // 0x19fd68: 0x1012  mflo        $v0
    ctx->pc = 0x19fd68u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x19fd6c: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x19fd6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x19fd70: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x19fd70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_19fd74:
    // 0x19fd74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x19fd74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19fd78: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x19fd78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fd7c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x19fd7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19fd80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19fd80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19fd84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19fd84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fd88: 0x3e00008  jr          $ra
    ctx->pc = 0x19FD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FD88u;
        // 0x19fd8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FD90u;
}
