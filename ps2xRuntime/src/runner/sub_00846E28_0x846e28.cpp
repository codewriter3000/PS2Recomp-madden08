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

// Function: sub_00846E28
// Address: 0x846e28 - 0x846ea0
void sub_00846E28_0x846e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00846E28_0x846e28");
#endif

    switch (ctx->pc) {
        case 0x846e3cu: goto label_846e3c;
        default: break;
    }

    ctx->pc = 0x846e28u;

    // 0x846e28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x846e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x846e2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x846e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x846e30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x846e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x846e34: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x846E34u;
    SET_GPR_U32(ctx, 31, 0x846E3Cu);
    ctx->pc = 0x846E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x846E34u;
    // 0x846e38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x846E34u, 0x846E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x846E3Cu;
label_846e3c:
    // 0x846e3c: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x846e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x846e40: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x846e40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x846e44: 0x34c6f520  ori         $a2, $a2, 0xF520
    ctx->pc = 0x846e44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)62752);
    // 0x846e48: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x846e48u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x846e4c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x846e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x846e50: 0x34e7f590  ori         $a3, $a3, 0xF590
    ctx->pc = 0x846e50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62864);
    // 0x846e54: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x846e54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x846e58: 0x3c05fffe  lui         $a1, 0xFFFE
    ctx->pc = 0x846e58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65534 << 16));
    // 0x846e5c: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x846e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x846e60: 0x3484b000  ori         $a0, $a0, 0xB000
    ctx->pc = 0x846e60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45056);
    // 0x846e64: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x846e64u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3));
    // 0x846e68: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x846e68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x846e6c: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x846e6cu;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 16));
    // 0x846e70: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x846e70u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    // 0x846e74: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x846e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x846e78: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x846e78u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x846e7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x846E7Cu;
    {
        const bool branch_taken_0x846e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x846E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846E7Cu;
        // 0x846e80: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846e7c) {
            ctx->pc = 0x846E90u;
            goto label_846e90;
        }
    }
    ctx->pc = 0x846E84u;
    // 0x846e84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x846e84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x846e88: 0x82092f6  j           func_824BD8
    ctx->pc = 0x846E88u;
    ctx->pc = 0x846E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x846E88u;
    // 0x846e8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824BD8u;
    FUN_00824bd8_0x824bd8(rdram, ctx, runtime); return;
    ctx->pc = 0x846E90u;
label_846e90:
    // 0x846e90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x846e90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x846e94: 0x3e00008  jr          $ra
    ctx->pc = 0x846E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x846E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846E94u;
        // 0x846e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x846E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x846E9Cu;
    // 0x846e9c: 0x0  nop
    ctx->pc = 0x846e9cu;
    // NOP
}
