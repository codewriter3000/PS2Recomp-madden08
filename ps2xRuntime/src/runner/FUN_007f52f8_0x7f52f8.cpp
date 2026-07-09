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

// Function: FUN_007f52f8
// Address: 0x7f52f8 - 0x7f5380
void FUN_007f52f8_0x7f52f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f52f8_0x7f52f8");
#endif

    switch (ctx->pc) {
        case 0x7f5340u: goto label_7f5340;
        default: break;
    }

    ctx->pc = 0x7f52f8u;

    // 0x7f52f8: 0x8f872020  lw          $a3, 0x2020($gp)
    ctx->pc = 0x7f52f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8224)));
    // 0x7f52fc: 0x97852018  lhu         $a1, 0x2018($gp)
    ctx->pc = 0x7f52fcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 8216)));
    // 0x7f5300: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x7f5300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7f5304: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x7f5304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7f5308: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7F5308u;
    {
        const bool branch_taken_0x7f5308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5308u;
        // 0x7f530c: 0xaf832020  sw          $v1, 0x2020($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8224), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5308) {
            ctx->pc = 0x7F5364u;
            goto label_7f5364;
        }
    }
    ctx->pc = 0x7F5310u;
    // 0x7f5310: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7f5310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7f5314: 0x8f89201c  lw          $t1, 0x201C($gp)
    ctx->pc = 0x7f5314u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8220)));
    // 0x7f5318: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x7f5318u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7f531c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x7f531cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f5320: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x7f5320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7f5324: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x7f5324u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7f5328: 0x1064000e  beq         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x7F5328u;
    {
        const bool branch_taken_0x7f5328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7F532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5328u;
        // 0x7f532c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5328) {
            ctx->pc = 0x7F5364u;
            goto label_7f5364;
        }
    }
    ctx->pc = 0x7F5330u;
    // 0x7f5330: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x7f5330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7f5334: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x7f5334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f5338: 0x8f822020  lw          $v0, 0x2020($gp)
    ctx->pc = 0x7f5338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8224)));
    // 0x7f533c: 0x0  nop
    ctx->pc = 0x7f533cu;
    // NOP
label_7f5340:
    // 0x7f5340: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x7f5340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7f5344: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x7f5344u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7f5348: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F5348u;
    {
        const bool branch_taken_0x7f5348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5348u;
        // 0x7f534c: 0xaf832020  sw          $v1, 0x2020($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8224), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5348) {
            ctx->pc = 0x7F5364u;
            goto label_7f5364;
        }
    }
    ctx->pc = 0x7F5350u;
    // 0x7f5350: 0x664018  mult        $t0, $v1, $a2
    ctx->pc = 0x7f5350u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x7f5354: 0x1091021  addu        $v0, $t0, $t1
    ctx->pc = 0x7f5354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x7f5358: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x7f5358u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7f535c: 0x5465fff8  bnel        $v1, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7F535Cu;
    {
        const bool branch_taken_0x7f535c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x7f535c) {
            ctx->pc = 0x7F5360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F535Cu;
            // 0x7f5360: 0x8f822020  lw          $v0, 0x2020($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F5340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f5340;
        }
    }
    ctx->pc = 0x7F5364u;
label_7f5364:
    // 0x7f5364: 0x97842018  lhu         $a0, 0x2018($gp)
    ctx->pc = 0x7f5364u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 8216)));
    // 0x7f5368: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f5368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f536c: 0x8f832020  lw          $v1, 0x2020($gp)
    ctx->pc = 0x7f536cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8224)));
    // 0x7f5370: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7f5370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7f5374: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x7f5374u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7f5378: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5378u;
        // 0x7f537c: 0xe3100b  movn        $v0, $a3, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5380u;
}
