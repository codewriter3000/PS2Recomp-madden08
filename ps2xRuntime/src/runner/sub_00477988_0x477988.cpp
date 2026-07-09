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

// Function: sub_00477988
// Address: 0x477988 - 0x477a00
void sub_00477988_0x477988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00477988_0x477988");
#endif

    switch (ctx->pc) {
        case 0x4779acu: goto label_4779ac;
        case 0x4779bcu: goto label_4779bc;
        case 0x4779d0u: goto label_4779d0;
        case 0x4779d8u: goto label_4779d8;
        case 0x4779e0u: goto label_4779e0;
        case 0x4779e8u: goto label_4779e8;
        default: break;
    }

    ctx->pc = 0x477988u;

    // 0x477988: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x477988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47798c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47798cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x477990: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x477990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x477994: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x477994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477998: 0x8e021c44  lw          $v0, 0x1C44($s0)
    ctx->pc = 0x477998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7236)));
    // 0x47799c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x47799Cu;
    {
        const bool branch_taken_0x47799c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47799c) {
            ctx->pc = 0x4779E0u;
            goto label_4779e0;
        }
    }
    ctx->pc = 0x4779A4u;
    // 0x4779a4: 0xc11dcb6  jal         func_4772D8
    ctx->pc = 0x4779A4u;
    SET_GPR_U32(ctx, 31, 0x4779ACu);
    ctx->pc = 0x4772D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4772D8u, 0x4779A4u, 0x4779ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4779ACu;
label_4779ac:
    // 0x4779ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4779acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4779b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4779b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4779b4: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x4779B4u;
    SET_GPR_U32(ctx, 31, 0x4779BCu);
    ctx->pc = 0x4779B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4779B4u;
    // 0x4779b8: 0xae021c40  sw          $v0, 0x1C40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x4779B4u, 0x4779BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4779BCu;
label_4779bc:
    // 0x4779bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4779bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4779c0: 0xae021c2c  sw          $v0, 0x1C2C($s0)
    ctx->pc = 0x4779c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7212), GPR_U32(ctx, 2));
    // 0x4779c4: 0xae031c44  sw          $v1, 0x1C44($s0)
    ctx->pc = 0x4779c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7236), GPR_U32(ctx, 3));
    // 0x4779c8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4779C8u;
    SET_GPR_U32(ctx, 31, 0x4779D0u);
    ctx->pc = 0x4779CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4779C8u;
    // 0x4779cc: 0xae021c28  sw          $v0, 0x1C28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4779C8u, 0x4779D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4779D0u;
label_4779d0:
    // 0x4779d0: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x4779D0u;
    SET_GPR_U32(ctx, 31, 0x4779D8u);
    ctx->pc = 0x4779D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4779D0u;
    // 0x4779d4: 0xa2021ff4  sb          $v0, 0x1FF4($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 8180), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x4779D0u, 0x4779D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4779D8u;
label_4779d8:
    // 0x4779d8: 0xc15df44  jal         func_577D10
    ctx->pc = 0x4779D8u;
    SET_GPR_U32(ctx, 31, 0x4779E0u);
    ctx->pc = 0x4779DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4779D8u;
    // 0x4779dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577D10u, 0x4779D8u, 0x4779E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4779E0u;
label_4779e0:
    // 0x4779e0: 0xc11dcb4  jal         func_4772D0
    ctx->pc = 0x4779E0u;
    SET_GPR_U32(ctx, 31, 0x4779E8u);
    ctx->pc = 0x4779E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4779E0u;
    // 0x4779e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4772D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4772D0u, 0x4779E0u, 0x4779E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4779E8u;
label_4779e8:
    // 0x4779e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4779e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4779ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4779ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4779f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4779f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4779f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4779F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4779F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4779F4u;
        // 0x4779f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4779F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4779FCu;
    // 0x4779fc: 0x0  nop
    ctx->pc = 0x4779fcu;
    // NOP
}
