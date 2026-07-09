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

// Function: sub_0046C0D0
// Address: 0x46c0d0 - 0x46c140
void sub_0046C0D0_0x46c0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046C0D0_0x46c0d0");
#endif

    switch (ctx->pc) {
        case 0x46c0f8u: goto label_46c0f8;
        default: break;
    }

    ctx->pc = 0x46c0d0u;

    // 0x46c0d0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x46c0d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c0d4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x46c0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x46c0d8: 0x8c63268c  lw          $v1, 0x268C($v1)
    ctx->pc = 0x46c0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91268Cu));
    // 0x46c0dc: 0x11200013  beqz        $t1, . + 4 + (0x13 << 2)
    ctx->pc = 0x46C0DCu;
    {
        const bool branch_taken_0x46c0dc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C0DCu;
        // 0x46c0e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c0dc) {
            ctx->pc = 0x46C12Cu;
            goto label_46c12c;
        }
    }
    ctx->pc = 0x46C0E4u;
    // 0x46c0e4: 0x3c0800ff  lui         $t0, 0xFF
    ctx->pc = 0x46c0e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)255 << 16));
    // 0x46c0e8: 0x3c0a0091  lui         $t2, 0x91
    ctx->pc = 0x46c0e8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)145 << 16));
    // 0x46c0ec: 0x8d4a2688  lw          $t2, 0x2688($t2)
    ctx->pc = 0x46c0ecu;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x912688u));
    // 0x46c0f0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x46c0f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c0f4: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x46c0f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
label_46c0f8:
    // 0x46c0f8: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x46c0f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x46c0fc: 0x32202  srl         $a0, $v1, 8
    ctx->pc = 0x46c0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x46c100: 0x882024  and         $a0, $a0, $t0
    ctx->pc = 0x46c100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 8));
    // 0x46c104: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x46c104u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x46c108: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x46c108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x46c10c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x46c10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x46c110: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x46c110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x46c114: 0xe9282b  sltu        $a1, $a3, $t1
    ctx->pc = 0x46c114u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x46c118: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x46c118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x46c11c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x46c11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x46c120: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x46c120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x46c124: 0x14a0fff4  bnez        $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x46C124u;
    {
        const bool branch_taken_0x46c124 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x46C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C124u;
        // 0x46c128: 0x831826  xor         $v1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c124) {
            ctx->pc = 0x46C0F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46c0f8;
        }
    }
    ctx->pc = 0x46C12Cu;
label_46c12c:
    // 0x46c12c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x46c12cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x46c130: 0xac23268c  sw          $v1, 0x268C($at)
    ctx->pc = 0x46c130u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x91268Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91268Cu, _value); } while (0);
    // 0x46c134: 0x3e00008  jr          $ra
    ctx->pc = 0x46C134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C13Cu;
    // 0x46c13c: 0x0  nop
    ctx->pc = 0x46c13cu;
    // NOP
}
