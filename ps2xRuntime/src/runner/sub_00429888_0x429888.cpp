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

// Function: sub_00429888
// Address: 0x429888 - 0x429900
void sub_00429888_0x429888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00429888_0x429888");
#endif

    switch (ctx->pc) {
        case 0x4298b4u: goto label_4298b4;
        case 0x4298c0u: goto label_4298c0;
        case 0x4298d0u: goto label_4298d0;
        case 0x4298e8u: goto label_4298e8;
        default: break;
    }

    ctx->pc = 0x429888u;

    // 0x429888: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x429888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42988c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42988cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x429890: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x429890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x429894: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x429894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x429898: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x429898u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x42989c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42989cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4298a0: 0x26303af8  addiu       $s0, $s1, 0x3AF8
    ctx->pc = 0x4298a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15096));
    // 0x4298a4: 0xa202002f  sb          $v0, 0x2F($s0)
    ctx->pc = 0x4298a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x943B27u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943B27u, _value); } while (0);
    // 0x4298a8: 0xa202002e  sb          $v0, 0x2E($s0)
    ctx->pc = 0x4298a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x943B26u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943B26u, _value); } while (0);
    // 0x4298ac: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x4298ACu;
    SET_GPR_U32(ctx, 31, 0x4298B4u);
    ctx->pc = 0x4298B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4298ACu;
    // 0x4298b0: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x4298ACu, 0x4298B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4298B4u;
label_4298b4:
    // 0x4298b4: 0x96253af8  lhu         $a1, 0x3AF8($s1)
    ctx->pc = 0x4298b4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 15096)));
    // 0x4298b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4298B8u;
    SET_GPR_U32(ctx, 31, 0x4298C0u);
    ctx->pc = 0x4298BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4298B8u;
    // 0x4298bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4298B8u, 0x4298C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4298C0u;
label_4298c0:
    // 0x4298c0: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x4298c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4298c4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x4298c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4298c8: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x4298C8u;
    SET_GPR_U32(ctx, 31, 0x4298D0u);
    ctx->pc = 0x4298CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4298C8u;
    // 0x4298cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x4298C8u, 0x4298D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4298D0u;
label_4298d0:
    // 0x4298d0: 0x92060030  lbu         $a2, 0x30($s0)
    ctx->pc = 0x4298d0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x4298d4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x4298d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4298d8: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x4298d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4298dc: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x4298dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x4298e0: 0xc10f5b6  jal         func_43D6D8
    ctx->pc = 0x4298E0u;
    SET_GPR_U32(ctx, 31, 0x4298E8u);
    ctx->pc = 0x4298E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4298E0u;
    // 0x4298e4: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6D8u, 0x4298E0u, 0x4298E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4298E8u;
label_4298e8:
    // 0x4298e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4298e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4298ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4298ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4298f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4298f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4298f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4298F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4298F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4298F4u;
        // 0x4298f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4298F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4298FCu;
    // 0x4298fc: 0x0  nop
    ctx->pc = 0x4298fcu;
    // NOP
}
