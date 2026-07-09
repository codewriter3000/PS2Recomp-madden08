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

// Function: FUN_006c6610
// Address: 0x6c6610 - 0x6c6670
void FUN_006c6610_0x6c6610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c6610_0x6c6610");
#endif

    switch (ctx->pc) {
        case 0x6c665cu: goto label_6c665c;
        default: break;
    }

    ctx->pc = 0x6c6610u;

    // 0x6c6610: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c6610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c6614: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6c6614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6c6618: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6c6618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6c661c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c661cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c6620: 0x2482c9b8  addiu       $v0, $a0, -0x3648
    ctx->pc = 0x6c6620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953400));
    // 0x6c6624: 0x8f87bb70  lw          $a3, -0x4490($gp)
    ctx->pc = 0x6c6624u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949744)));
    // 0x6c6628: 0x8f88bc54  lw          $t0, -0x43AC($gp)
    ctx->pc = 0x6c6628u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    // 0x6c662c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6c662cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6c6630: 0x8f89bc44  lw          $t1, -0x43BC($gp)
    ctx->pc = 0x6c6630u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    // 0x6c6634: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c6634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c6638: 0xac80c9b8  sw          $zero, -0x3648($a0)
    ctx->pc = 0x6c6638u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86C9B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86C9B8u, _value); } while (0);
    // 0x6c663c: 0x24a56770  addiu       $a1, $a1, 0x6770
    ctx->pc = 0x6c663cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26480));
    // 0x6c6640: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x6c6640u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86C9C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86C9C0u, _value); } while (0);
    // 0x6c6644: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6c6644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6648: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x6c6648u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86C9BCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86C9BCu, _value); } while (0);
    // 0x6c664c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c664cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6650: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x6c6650u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86C9C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86C9C4u, _value); } while (0);
    // 0x6c6654: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C6654u;
    SET_GPR_U32(ctx, 31, 0x6C665Cu);
    ctx->pc = 0x6C6658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6654u;
    // 0x6c6658: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C6654u, 0x6C665Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C665Cu;
label_6c665c:
    // 0x6c665c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6c665cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c6660: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c6660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c6664: 0xa783bc4c  sh          $v1, -0x43B4($gp)
    ctx->pc = 0x6c6664u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949964), (uint16_t)GPR_U32(ctx, 3));
    // 0x6c6668: 0x3e00008  jr          $ra
    ctx->pc = 0x6C6668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6668u;
        // 0x6c666c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C6668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C6670u;
}
