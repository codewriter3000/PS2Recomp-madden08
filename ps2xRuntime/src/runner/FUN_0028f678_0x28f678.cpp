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

// Function: FUN_0028f678
// Address: 0x28f678 - 0x28f6f8
void FUN_0028f678_0x28f678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028f678_0x28f678");
#endif

    switch (ctx->pc) {
        case 0x28f6bcu: goto label_28f6bc;
        case 0x28f6e4u: goto label_28f6e4;
        default: break;
    }

    ctx->pc = 0x28f678u;

    // 0x28f678: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28f678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28f67c: 0x9783f8c0  lhu         $v1, -0x740($gp)
    ctx->pc = 0x28f67cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
    // 0x28f680: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28f680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28f684: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x28f684u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28f688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28f68c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x28f68cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f690: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x28f690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x28f694: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x28F694u;
    {
        const bool branch_taken_0x28f694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28F698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F694u;
        // 0x28f698: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f694) {
            ctx->pc = 0x28F6C4u;
            goto label_28f6c4;
        }
    }
    ctx->pc = 0x28F69Cu;
    // 0x28f69c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x28f69cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x28f6a0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28f6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28f6a4: 0x24c65c40  addiu       $a2, $a2, 0x5C40
    ctx->pc = 0x28f6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23616));
    // 0x28f6a8: 0x24a56958  addiu       $a1, $a1, 0x6958
    ctx->pc = 0x28f6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26968));
    // 0x28f6ac: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x28f6acu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885C44u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885C44u, _value); } while (0);
    // 0x28f6b0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x28f6b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f6b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28F6B4u;
    SET_GPR_U32(ctx, 31, 0x28F6BCu);
    ctx->pc = 0x28F6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F6B4u;
    // 0x28f6b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28F6B4u, 0x28F6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F6BCu;
label_28f6bc:
    // 0x28f6bc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x28F6BCu;
    {
        const bool branch_taken_0x28f6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F6BCu;
        // 0x28f6c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f6bc) {
            ctx->pc = 0x28F6E8u;
            goto label_28f6e8;
        }
    }
    ctx->pc = 0x28F6C4u;
label_28f6c4:
    // 0x28f6c4: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x28f6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x28f6c8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28f6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28f6cc: 0x24c65c40  addiu       $a2, $a2, 0x5C40
    ctx->pc = 0x28f6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23616));
    // 0x28f6d0: 0x24a56988  addiu       $a1, $a1, 0x6988
    ctx->pc = 0x28f6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27016));
    // 0x28f6d4: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x28f6d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885C44u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885C44u, _value); } while (0);
    // 0x28f6d8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x28f6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f6dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28F6DCu;
    SET_GPR_U32(ctx, 31, 0x28F6E4u);
    ctx->pc = 0x28F6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F6DCu;
    // 0x28f6e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28F6DCu, 0x28F6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F6E4u;
label_28f6e4:
    // 0x28f6e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28f6e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_28f6e8:
    // 0x28f6e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28f6e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28f6ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28f6ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28f6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x28F6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F6F0u;
        // 0x28f6f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F6F8u;
}
