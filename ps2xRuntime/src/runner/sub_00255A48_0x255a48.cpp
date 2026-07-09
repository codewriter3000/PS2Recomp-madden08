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

// Function: sub_00255A48
// Address: 0x255a48 - 0x255a98
void sub_00255A48_0x255a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255A48_0x255a48");
#endif

    switch (ctx->pc) {
        case 0x255a68u: goto label_255a68;
        case 0x255a7cu: goto label_255a7c;
        default: break;
    }

    ctx->pc = 0x255a48u;

    // 0x255a48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x255a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x255a4c: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x255a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x255a50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x255a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x255a54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255a58: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x255a58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x255a5c: 0xa0202eac  sb          $zero, 0x2EAC($at)
    ctx->pc = 0x255a5cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912EACu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912EACu, _value); } while (0);
    // 0x255a60: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x255A60u;
    SET_GPR_U32(ctx, 31, 0x255A68u);
    ctx->pc = 0x255A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255A60u;
    // 0x255a64: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x255A60u, 0x255A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255A68u;
label_255a68:
    // 0x255a68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x255A68u;
    {
        const bool branch_taken_0x255a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x255A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A68u;
        // 0x255a6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255a68) {
            ctx->pc = 0x255A88u;
            goto label_255a88;
        }
    }
    ctx->pc = 0x255A70u;
    // 0x255a70: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x255a70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x255a74: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x255A74u;
    SET_GPR_U32(ctx, 31, 0x255A7Cu);
    ctx->pc = 0x255A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255A74u;
    // 0x255a78: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x255A74u, 0x255A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255A7Cu;
label_255a7c:
    // 0x255a7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x255a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x255a80: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x255a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x255a84: 0xa0232eac  sb          $v1, 0x2EAC($at)
    ctx->pc = 0x255a84u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912EACu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912EACu, _value); } while (0);
label_255a88:
    // 0x255a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x255a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x255A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A8Cu;
        // 0x255a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255A94u;
    // 0x255a94: 0x0  nop
    ctx->pc = 0x255a94u;
    // NOP
}
