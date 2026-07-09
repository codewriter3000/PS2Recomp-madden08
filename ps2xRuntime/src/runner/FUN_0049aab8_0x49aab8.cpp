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

// Function: FUN_0049aab8
// Address: 0x49aab8 - 0x49ab28
void FUN_0049aab8_0x49aab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049aab8_0x49aab8");
#endif

    ctx->pc = 0x49aab8u;

    // 0x49aab8: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x49aab8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49aabc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x49aabcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x49aac0: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x49AAC0u;
    {
        const bool branch_taken_0x49aac0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AAC0u;
        // 0x49aac4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49aac0) {
            ctx->pc = 0x49AAD8u;
            goto label_49aad8;
        }
    }
    ctx->pc = 0x49AAC8u;
    // 0x49aac8: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x49aac8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x49aacc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49aaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49aad0: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x49AAD0u;
    {
        const bool branch_taken_0x49aad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x49aad0) {
            ctx->pc = 0x49AB20u;
            goto label_49ab20;
        }
    }
    ctx->pc = 0x49AAD8u;
label_49aad8:
    // 0x49aad8: 0x8c8401c8  lw          $a0, 0x1C8($a0)
    ctx->pc = 0x49aad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
    // 0x49aadc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x49aadcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x49aae0: 0x8ca60038  lw          $a2, 0x38($a1)
    ctx->pc = 0x49aae0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x49aae4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x49aae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x49aae8: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x49aae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x49aaec: 0x1042023  subu        $a0, $t0, $a0
    ctx->pc = 0x49aaecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x49aaf0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x49aaf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x49aaf4: 0xa6302a  slt         $a2, $a1, $a2
    ctx->pc = 0x49aaf4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x49aaf8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x49aaf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x49aafc: 0xa4282a  slt         $a1, $a1, $a0
    ctx->pc = 0x49aafcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x49ab00: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x49ab00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ab04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49ab04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ab08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49ab08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ab0c: 0xe5100b  movn        $v0, $a3, $a1
    ctx->pc = 0x49ab0cu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x49ab10: 0x86180a  movz        $v1, $a0, $a2
    ctx->pc = 0x49ab10u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x49ab14: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x49AB14u;
    {
        const bool branch_taken_0x49ab14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x49ab14) {
            ctx->pc = 0x49AB18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49AB14u;
            // 0x49ab18: 0xa3848aa0  sb          $a0, -0x7560($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294937248), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49AB1Cu;
            goto label_49ab1c;
        }
    }
    ctx->pc = 0x49AB1Cu;
label_49ab1c:
    // 0x49ab1c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x49ab1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49ab20:
    // 0x49ab20: 0x3e00008  jr          $ra
    ctx->pc = 0x49AB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AB20u;
        // 0x49ab24: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49AB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49AB28u;
}
