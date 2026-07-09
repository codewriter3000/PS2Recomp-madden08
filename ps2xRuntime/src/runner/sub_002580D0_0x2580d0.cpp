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

// Function: sub_002580D0
// Address: 0x2580d0 - 0x258170
void sub_002580D0_0x2580d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002580D0_0x2580d0");
#endif

    ctx->pc = 0x2580d0u;

    // 0x2580d0: 0x28850064  slti        $a1, $a0, 0x64
    ctx->pc = 0x2580d0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2580d4: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x2580d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x2580d8: 0x85180b  movn        $v1, $a0, $a1
    ctx->pc = 0x2580d8u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x2580dc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2580dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2580e0: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x2580e0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2580e4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2580E4u;
    {
        const bool branch_taken_0x2580e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2580e4) {
            ctx->pc = 0x2580E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2580E4u;
            // 0x2580e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2580ECu;
            goto label_2580ec;
        }
    }
    ctx->pc = 0x2580ECu;
label_2580ec:
    // 0x2580ec: 0x1812  mflo        $v1
    ctx->pc = 0x2580ecu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2580f0: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x2580f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2580f4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2580F4u;
    {
        const bool branch_taken_0x2580f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2580F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2580F4u;
        // 0x2580f8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2580f4) {
            ctx->pc = 0x258164u;
            goto label_258164;
        }
    }
    ctx->pc = 0x2580FCu;
    // 0x2580fc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2580fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x258100: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x258100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x258104: 0x24425410  addiu       $v0, $v0, 0x5410
    ctx->pc = 0x258104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21520));
    // 0x258108: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x258108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25810c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25810cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x258110: 0x800008  jr          $a0
    ctx->pc = 0x258110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x258118u: goto label_258118;
            case 0x258120u: goto label_258120;
            case 0x258128u: goto label_258128;
            case 0x258130u: goto label_258130;
            case 0x258138u: goto label_258138;
            case 0x258140u: goto label_258140;
            case 0x258148u: goto label_258148;
            case 0x258150u: goto label_258150;
            case 0x258158u: goto label_258158;
            case 0x258160u: goto label_258160;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258110u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x258118u;
label_258118:
    // 0x258118: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x258118u;
    {
        const bool branch_taken_0x258118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258118u;
        // 0x25811c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258118) {
            ctx->pc = 0x258164u;
            goto label_258164;
        }
    }
    ctx->pc = 0x258120u;
label_258120:
    // 0x258120: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x258120u;
    {
        const bool branch_taken_0x258120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258120u;
        // 0x258124: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258120) {
            ctx->pc = 0x258164u;
            goto label_258164;
        }
    }
    ctx->pc = 0x258128u;
label_258128:
    // 0x258128: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x258128u;
    {
        const bool branch_taken_0x258128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258128u;
        // 0x25812c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258128) {
            ctx->pc = 0x258164u;
            goto label_258164;
        }
    }
    ctx->pc = 0x258130u;
label_258130:
    // 0x258130: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x258130u;
    {
        const bool branch_taken_0x258130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258130u;
        // 0x258134: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258130) {
            ctx->pc = 0x258164u;
            goto label_258164;
        }
    }
    ctx->pc = 0x258138u;
label_258138:
    // 0x258138: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x258138u;
    {
        const bool branch_taken_0x258138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258138u;
        // 0x25813c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258138) {
            ctx->pc = 0x258164u;
            goto label_258164;
        }
    }
    ctx->pc = 0x258140u;
label_258140:
    // 0x258140: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x258140u;
    {
        const bool branch_taken_0x258140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258140u;
        // 0x258144: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258140) {
            ctx->pc = 0x258164u;
            goto label_258164;
        }
    }
    ctx->pc = 0x258148u;
label_258148:
    // 0x258148: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x258148u;
    {
        const bool branch_taken_0x258148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258148u;
        // 0x25814c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258148) {
            ctx->pc = 0x258164u;
            goto label_258164;
        }
    }
    ctx->pc = 0x258150u;
label_258150:
    // 0x258150: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x258150u;
    {
        const bool branch_taken_0x258150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258150u;
        // 0x258154: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258150) {
            ctx->pc = 0x258164u;
            goto label_258164;
        }
    }
    ctx->pc = 0x258158u;
label_258158:
    // 0x258158: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x258158u;
    {
        const bool branch_taken_0x258158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258158u;
        // 0x25815c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258158) {
            ctx->pc = 0x258164u;
            goto label_258164;
        }
    }
    ctx->pc = 0x258160u;
label_258160:
    // 0x258160: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_258164:
    // 0x258164: 0x3e00008  jr          $ra
    ctx->pc = 0x258164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258164u;
        // 0x258168: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25816Cu;
    // 0x25816c: 0x0  nop
    ctx->pc = 0x25816cu;
    // NOP
}
