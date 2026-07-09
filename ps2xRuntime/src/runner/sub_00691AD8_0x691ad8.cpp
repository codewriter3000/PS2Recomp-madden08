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

// Function: sub_00691AD8
// Address: 0x691ad8 - 0x691b48
void sub_00691AD8_0x691ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00691AD8_0x691ad8");
#endif

    switch (ctx->pc) {
        case 0x691aecu: goto label_691aec;
        case 0x691af4u: goto label_691af4;
        case 0x691afcu: goto label_691afc;
        case 0x691b04u: goto label_691b04;
        case 0x691b14u: goto label_691b14;
        case 0x691b24u: goto label_691b24;
        case 0x691b34u: goto label_691b34;
        default: break;
    }

    ctx->pc = 0x691ad8u;

    // 0x691ad8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x691ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x691adc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x691adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x691ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x691ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x691ae4: 0xc1c0ef6  jal         func_703BD8
    ctx->pc = 0x691AE4u;
    SET_GPR_U32(ctx, 31, 0x691AECu);
    ctx->pc = 0x691AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691AE4u;
    // 0x691ae8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x691AE4u, 0x691AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691AECu;
label_691aec:
    // 0x691aec: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x691AECu;
    SET_GPR_U32(ctx, 31, 0x691AF4u);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x691AECu, 0x691AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691AF4u;
label_691af4:
    // 0x691af4: 0xc1ba5a2  jal         func_6E9688
    ctx->pc = 0x691AF4u;
    SET_GPR_U32(ctx, 31, 0x691AFCu);
    ctx->pc = 0x6E9688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9688u, 0x691AF4u, 0x691AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691AFCu;
label_691afc:
    // 0x691afc: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x691AFCu;
    SET_GPR_U32(ctx, 31, 0x691B04u);
    ctx->pc = 0x691B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691AFCu;
    // 0x691b00: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x691AFCu, 0x691B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691B04u;
label_691b04:
    // 0x691b04: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x691B04u;
    {
        const bool branch_taken_0x691b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x691b04) {
            ctx->pc = 0x691B1Cu;
            goto label_691b1c;
        }
    }
    ctx->pc = 0x691B0Cu;
    // 0x691b0c: 0xc1f00fa  jal         func_7C03E8
    ctx->pc = 0x691B0Cu;
    SET_GPR_U32(ctx, 31, 0x691B14u);
    ctx->pc = 0x7C03E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03E8u, 0x691B0Cu, 0x691B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691B14u;
label_691b14:
    // 0x691b14: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x691B14u;
    {
        const bool branch_taken_0x691b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x691b14) {
            ctx->pc = 0x691B2Cu;
            goto label_691b2c;
        }
    }
    ctx->pc = 0x691B1Cu;
label_691b1c:
    // 0x691b1c: 0xc1f00d8  jal         func_7C0360
    ctx->pc = 0x691B1Cu;
    SET_GPR_U32(ctx, 31, 0x691B24u);
    ctx->pc = 0x7C0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0360u, 0x691B1Cu, 0x691B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691B24u;
label_691b24:
    // 0x691b24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x691B24u;
    {
        const bool branch_taken_0x691b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691B24u;
        // 0x691b28: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691b24) {
            ctx->pc = 0x691B38u;
            goto label_691b38;
        }
    }
    ctx->pc = 0x691B2Cu;
label_691b2c:
    // 0x691b2c: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x691B2Cu;
    SET_GPR_U32(ctx, 31, 0x691B34u);
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x691B2Cu, 0x691B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691B34u;
label_691b34:
    // 0x691b34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x691b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_691b38:
    // 0x691b38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x691b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x691b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x691B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x691B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691B3Cu;
        // 0x691b40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x691B44u;
    // 0x691b44: 0x0  nop
    ctx->pc = 0x691b44u;
    // NOP
}
