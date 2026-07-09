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

// Function: sub_0068B028
// Address: 0x68b028 - 0x68b0b8
void sub_0068B028_0x68b028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068B028_0x68b028");
#endif

    switch (ctx->pc) {
        case 0x68b04cu: goto label_68b04c;
        case 0x68b080u: goto label_68b080;
        case 0x68b08cu: goto label_68b08c;
        default: break;
    }

    ctx->pc = 0x68b028u;

    // 0x68b028: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68b028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68b02c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68b02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68b030: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x68b030u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x68b034: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68b034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68b038: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68b038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68b03c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68B03Cu;
    {
        const bool branch_taken_0x68b03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68B040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B03Cu;
        // 0x68b040: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b03c) {
            ctx->pc = 0x68B04Cu;
            goto label_68b04c;
        }
    }
    ctx->pc = 0x68B044u;
    // 0x68b044: 0xc1a2bbe  jal         func_68AEF8
    ctx->pc = 0x68B044u;
    SET_GPR_U32(ctx, 31, 0x68B04Cu);
    ctx->pc = 0x68AEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68AEF8u, 0x68B044u, 0x68B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B04Cu;
label_68b04c:
    // 0x68b04c: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x68b04cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x68b050: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x68b050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x68b054: 0x2630b5e0  addiu       $s0, $s1, -0x4A20
    ctx->pc = 0x68b054u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294948320));
    // 0x68b058: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x68b058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x68b05c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68b05cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68b060: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x68b060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x68b064: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68b064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b068: 0x24a5c540  addiu       $a1, $a1, -0x3AC0
    ctx->pc = 0x68b068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952256));
    // 0x68b06c: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x68b06cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86B608u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B608u, _value); } while (0);
    // 0x68b070: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x68b070u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86B600u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B600u, _value); } while (0);
    // 0x68b074: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x68b074u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86B604u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B604u, _value); } while (0);
    // 0x68b078: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B078u;
    SET_GPR_U32(ctx, 31, 0x68B080u);
    ctx->pc = 0x68B07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B078u;
    // 0x68b07c: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B078u, 0x68B080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B080u;
label_68b080:
    // 0x68b080: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x68b080u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68b084: 0xc1a2d1e  jal         func_68B478
    ctx->pc = 0x68B084u;
    SET_GPR_U32(ctx, 31, 0x68B08Cu);
    ctx->pc = 0x68B088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B084u;
    // 0x68b088: 0xae23b5e0  sw          $v1, -0x4A20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294948320), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68B478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B478u, 0x68B084u, 0x68B08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B08Cu;
label_68b08c:
    // 0x68b08c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x68b08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x68b090: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x68b090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x68b094: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x68b094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x68b098: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x68b098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x68b09c: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x68b09cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x68b0a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68b0a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68b0a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68b0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68b0a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68b0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68b0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x68B0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B0ACu;
        // 0x68b0b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B0B4u;
    // 0x68b0b4: 0x0  nop
    ctx->pc = 0x68b0b4u;
    // NOP
}
