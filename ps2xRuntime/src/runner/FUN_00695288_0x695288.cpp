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

// Function: FUN_00695288
// Address: 0x695288 - 0x695308
void FUN_00695288_0x695288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00695288_0x695288");
#endif

    switch (ctx->pc) {
        case 0x6952c0u: goto label_6952c0;
        case 0x6952c8u: goto label_6952c8;
        case 0x6952d0u: goto label_6952d0;
        case 0x6952d8u: goto label_6952d8;
        case 0x6952e8u: goto label_6952e8;
        default: break;
    }

    ctx->pc = 0x695288u;

    // 0x695288: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x695288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69528c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69528cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x695290: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x695290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x695294: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x695294u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x695298: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x695298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x69529c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69529cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6952a0: 0x26103120  addiu       $s0, $s0, 0x3120
    ctx->pc = 0x6952a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12576));
    // 0x6952a4: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x6952a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x93312Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93312Cu, _value); } while (0);
    // 0x6952a8: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x6952a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6952ac: 0xa200000a  sb          $zero, 0xA($s0)
    ctx->pc = 0x6952acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93312Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93312Au, _value); } while (0);
    // 0x6952b0: 0xa200000b  sb          $zero, 0xB($s0)
    ctx->pc = 0x6952b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93312Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93312Bu, _value); } while (0);
    // 0x6952b4: 0xa2000722  sb          $zero, 0x722($s0)
    ctx->pc = 0x6952b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933842u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933842u, _value); } while (0);
    // 0x6952b8: 0xc16af9c  jal         func_5ABE70
    ctx->pc = 0x6952B8u;
    SET_GPR_U32(ctx, 31, 0x6952C0u);
    ctx->pc = 0x6952BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6952B8u;
    // 0x6952bc: 0xa2000723  sb          $zero, 0x723($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1827), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABE70u, 0x6952B8u, 0x6952C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6952C0u;
label_6952c0:
    // 0x6952c0: 0xc157bda  jal         func_55EF68
    ctx->pc = 0x6952C0u;
    SET_GPR_U32(ctx, 31, 0x6952C8u);
    ctx->pc = 0x6952C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6952C0u;
    // 0x6952c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EF68u, 0x6952C0u, 0x6952C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6952C8u;
label_6952c8:
    // 0x6952c8: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x6952C8u;
    SET_GPR_U32(ctx, 31, 0x6952D0u);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x6952C8u, 0x6952D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6952D0u;
label_6952d0:
    // 0x6952d0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6952D0u;
    SET_GPR_U32(ctx, 31, 0x6952D8u);
    ctx->pc = 0x6952D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6952D0u;
    // 0x6952d4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6952D0u, 0x6952D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6952D8u;
label_6952d8:
    // 0x6952d8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x6952d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6952dc: 0x90430724  lbu         $v1, 0x724($v0)
    ctx->pc = 0x6952dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1828)));
    // 0x6952e0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6952E0u;
    SET_GPR_U32(ctx, 31, 0x6952E8u);
    ctx->pc = 0x6952E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6952E0u;
    // 0x6952e4: 0xa2230189  sb          $v1, 0x189($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 393), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6952E0u, 0x6952E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6952E8u;
label_6952e8:
    // 0x6952e8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6952e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6952ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6952ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6952f0: 0x92020726  lbu         $v0, 0x726($s0)
    ctx->pc = 0x6952f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1830)));
    // 0x6952f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6952f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6952f8: 0xa222018a  sb          $v0, 0x18A($s1)
    ctx->pc = 0x6952f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 394), (uint8_t)GPR_U32(ctx, 2));
    // 0x6952fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6952fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x695300: 0x3e00008  jr          $ra
    ctx->pc = 0x695300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x695304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695300u;
        // 0x695304: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x695300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x695308u;
}
