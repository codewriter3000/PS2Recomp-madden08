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

// Function: sub_006C18A8
// Address: 0x6c18a8 - 0x6c1900
void sub_006C18A8_0x6c18a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C18A8_0x6c18a8");
#endif

    switch (ctx->pc) {
        case 0x6c18dcu: goto label_6c18dc;
        default: break;
    }

    ctx->pc = 0x6c18a8u;

    // 0x6c18a8: 0x8f82baf4  lw          $v0, -0x450C($gp)
    ctx->pc = 0x6c18a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949620)));
    // 0x6c18ac: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c18acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c18b0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x6c18b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6c18b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C18B4u;
    {
        const bool branch_taken_0x6c18b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C18B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C18B4u;
        // 0x6c18b8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c18b4) {
            ctx->pc = 0x6C18E4u;
            goto label_6c18e4;
        }
    }
    ctx->pc = 0x6C18BCu;
    // 0x6c18bc: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6c18bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6c18c0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c18c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c18c4: 0x24c6c978  addiu       $a2, $a2, -0x3688
    ctx->pc = 0x6c18c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953336));
    // 0x6c18c8: 0x24a55da0  addiu       $a1, $a1, 0x5DA0
    ctx->pc = 0x6c18c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23968));
    // 0x6c18cc: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6c18ccu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86C97Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86C97Cu, _value); } while (0);
    // 0x6c18d0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6c18d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6c18d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C18D4u;
    SET_GPR_U32(ctx, 31, 0x6C18DCu);
    ctx->pc = 0x6C18D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C18D4u;
    // 0x6c18d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C18D4u, 0x6C18DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C18DCu;
label_6c18dc:
    // 0x6c18dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C18DCu;
    {
        const bool branch_taken_0x6c18dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C18E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C18DCu;
        // 0x6c18e0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c18dc) {
            ctx->pc = 0x6C18F0u;
            goto label_6c18f0;
        }
    }
    ctx->pc = 0x6C18E4u;
label_6c18e4:
    // 0x6c18e4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6c18e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6c18e8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6c18e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6c18ec: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6c18ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_6c18f0:
    // 0x6c18f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6c18f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c18f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C18F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C18F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C18F4u;
        // 0x6c18f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C18F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C18FCu;
    // 0x6c18fc: 0x0  nop
    ctx->pc = 0x6c18fcu;
    // NOP
}
