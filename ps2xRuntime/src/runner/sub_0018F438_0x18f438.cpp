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

// Function: sub_0018F438
// Address: 0x18f438 - 0x18f4c0
void sub_0018F438_0x18f438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F438_0x18f438");
#endif

    ctx->pc = 0x18f438u;

    // 0x18f438: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x18F438u;
    {
        const bool branch_taken_0x18f438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F438u;
        // 0x18f43c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f438) {
            ctx->pc = 0x18F4B4u;
            goto label_18f4b4;
        }
    }
    ctx->pc = 0x18F440u;
    // 0x18f440: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x18f440u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x18f444: 0x2c620031  sltiu       $v0, $v1, 0x31
    ctx->pc = 0x18f444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)49) ? 1 : 0);
    // 0x18f448: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x18F448u;
    {
        const bool branch_taken_0x18f448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F448u;
        // 0x18f44c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f448) {
            ctx->pc = 0x18F4B4u;
            goto label_18f4b4;
        }
    }
    ctx->pc = 0x18F450u;
    // 0x18f450: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18f450u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18f454: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x18f454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x18f458: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18f458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18f45c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x18f45cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18f460: 0x800008  jr          $a0
    ctx->pc = 0x18F460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x18F468u: goto label_18f468;
            case 0x18F470u: goto label_18f470;
            case 0x18F478u: goto label_18f478;
            case 0x18F480u: goto label_18f480;
            case 0x18F488u: goto label_18f488;
            case 0x18F490u: goto label_18f490;
            case 0x18F498u: goto label_18f498;
            case 0x18F4A0u: goto label_18f4a0;
            case 0x18F4A8u: goto label_18f4a8;
            case 0x18F4B0u: goto label_18f4b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F460u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x18F468u;
label_18f468:
    // 0x18f468: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x18F468u;
    {
        const bool branch_taken_0x18f468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F468u;
        // 0x18f46c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f468) {
            ctx->pc = 0x18F4B4u;
            goto label_18f4b4;
        }
    }
    ctx->pc = 0x18F470u;
label_18f470:
    // 0x18f470: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x18F470u;
    {
        const bool branch_taken_0x18f470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F470u;
        // 0x18f474: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f470) {
            ctx->pc = 0x18F4B4u;
            goto label_18f4b4;
        }
    }
    ctx->pc = 0x18F478u;
label_18f478:
    // 0x18f478: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x18F478u;
    {
        const bool branch_taken_0x18f478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F478u;
        // 0x18f47c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f478) {
            ctx->pc = 0x18F4B4u;
            goto label_18f4b4;
        }
    }
    ctx->pc = 0x18F480u;
label_18f480:
    // 0x18f480: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x18F480u;
    {
        const bool branch_taken_0x18f480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F480u;
        // 0x18f484: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f480) {
            ctx->pc = 0x18F4B4u;
            goto label_18f4b4;
        }
    }
    ctx->pc = 0x18F488u;
label_18f488:
    // 0x18f488: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18F488u;
    {
        const bool branch_taken_0x18f488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F488u;
        // 0x18f48c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f488) {
            ctx->pc = 0x18F4B4u;
            goto label_18f4b4;
        }
    }
    ctx->pc = 0x18F490u;
label_18f490:
    // 0x18f490: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18F490u;
    {
        const bool branch_taken_0x18f490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F490u;
        // 0x18f494: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f490) {
            ctx->pc = 0x18F4B4u;
            goto label_18f4b4;
        }
    }
    ctx->pc = 0x18F498u;
label_18f498:
    // 0x18f498: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18F498u;
    {
        const bool branch_taken_0x18f498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F498u;
        // 0x18f49c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f498) {
            ctx->pc = 0x18F4B4u;
            goto label_18f4b4;
        }
    }
    ctx->pc = 0x18F4A0u;
label_18f4a0:
    // 0x18f4a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18F4A0u;
    {
        const bool branch_taken_0x18f4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F4A0u;
        // 0x18f4a4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f4a0) {
            ctx->pc = 0x18F4B4u;
            goto label_18f4b4;
        }
    }
    ctx->pc = 0x18F4A8u;
label_18f4a8:
    // 0x18f4a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18F4A8u;
    {
        const bool branch_taken_0x18f4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F4A8u;
        // 0x18f4ac: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f4a8) {
            ctx->pc = 0x18F4B4u;
            goto label_18f4b4;
        }
    }
    ctx->pc = 0x18F4B0u;
label_18f4b0:
    // 0x18f4b0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x18f4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_18f4b4:
    // 0x18f4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x18F4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F4B4u;
        // 0x18f4b8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F4BCu;
    // 0x18f4bc: 0x0  nop
    ctx->pc = 0x18f4bcu;
    // NOP
}
