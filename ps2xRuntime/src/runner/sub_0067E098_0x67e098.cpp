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

// Function: sub_0067E098
// Address: 0x67e098 - 0x67e0f8
void sub_0067E098_0x67e098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067E098_0x67e098");
#endif

    ctx->pc = 0x67e098u;

    // 0x67e098: 0x9382a60c  lbu         $v0, -0x59F4($gp)
    ctx->pc = 0x67e098u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944268)));
    // 0x67e09c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67E09Cu;
    {
        const bool branch_taken_0x67e09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E09Cu;
        // 0x67e0a0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e09c) {
            ctx->pc = 0x67E0ACu;
            goto label_67e0ac;
        }
    }
    ctx->pc = 0x67E0A4u;
    // 0x67e0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x67E0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E0A4u;
        // 0x67e0a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E0ACu;
label_67e0ac:
    // 0x67e0ac: 0x8f83a5fc  lw          $v1, -0x5A04($gp)
    ctx->pc = 0x67e0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944252)));
    // 0x67e0b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x67e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67e0b4: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x67E0B4u;
    {
        const bool branch_taken_0x67e0b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E0B4u;
        // 0x67e0b8: 0x8383a607  lb          $v1, -0x59F9($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944263)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e0b4) {
            ctx->pc = 0x67E0ECu;
            goto label_67e0ec;
        }
    }
    ctx->pc = 0x67E0BCu;
    // 0x67e0bc: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x67E0BCu;
    {
        const bool branch_taken_0x67e0bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x67E0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E0BCu;
        // 0x67e0c0: 0x8382a606  lb          $v0, -0x59FA($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944262)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e0bc) {
            ctx->pc = 0x67E0D4u;
            goto label_67e0d4;
        }
    }
    ctx->pc = 0x67E0C4u;
    // 0x67e0c4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x67E0C4u;
    {
        const bool branch_taken_0x67e0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x67E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E0C4u;
        // 0x67e0c8: 0x8384a608  lb          $a0, -0x59F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e0c4) {
            ctx->pc = 0x67E0D8u;
            goto label_67e0d8;
        }
    }
    ctx->pc = 0x67E0CCu;
    // 0x67e0cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x67E0CCu;
    {
        const bool branch_taken_0x67e0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E0CCu;
        // 0x67e0d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e0cc) {
            ctx->pc = 0x67E0ECu;
            goto label_67e0ec;
        }
    }
    ctx->pc = 0x67E0D4u;
label_67e0d4:
    // 0x67e0d4: 0x8384a608  lb          $a0, -0x59F8($gp)
    ctx->pc = 0x67e0d4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944264)));
label_67e0d8:
    // 0x67e0d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x67e0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67e0dc: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67E0DCu;
    {
        const bool branch_taken_0x67e0dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x67E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E0DCu;
        // 0x67e0e0: 0x8383a606  lb          $v1, -0x59FA($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944262)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e0dc) {
            ctx->pc = 0x67E0ECu;
            goto label_67e0ec;
        }
    }
    ctx->pc = 0x67E0E4u;
    // 0x67e0e4: 0x641026  xor         $v0, $v1, $a0
    ctx->pc = 0x67e0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x67e0e8: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x67e0e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_67e0ec:
    // 0x67e0ec: 0x3e00008  jr          $ra
    ctx->pc = 0x67E0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E0ECu;
        // 0x67e0f0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E0F4u;
    // 0x67e0f4: 0x0  nop
    ctx->pc = 0x67e0f4u;
    // NOP
}
