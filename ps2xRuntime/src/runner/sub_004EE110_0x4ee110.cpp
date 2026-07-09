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

// Function: sub_004EE110
// Address: 0x4ee110 - 0x4ee160
void sub_004EE110_0x4ee110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EE110_0x4ee110");
#endif

    switch (ctx->pc) {
        case 0x4ee144u: goto label_4ee144;
        default: break;
    }

    ctx->pc = 0x4ee110u;

    // 0x4ee110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ee110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ee114: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ee114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ee118: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x4ee118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4ee11c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x4ee11cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ee120: 0x8c84031c  lw          $a0, 0x31C($a0)
    ctx->pc = 0x4ee120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4ee124: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4ee124u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4ee128: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EE128u;
    {
        const bool branch_taken_0x4ee128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EE12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE128u;
        // 0x4ee12c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee128) {
            ctx->pc = 0x4EE14Cu;
            goto label_4ee14c;
        }
    }
    ctx->pc = 0x4EE130u;
    // 0x4ee130: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x4ee130u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4ee134: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4ee134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee138: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x4ee138u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4ee13c: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x4EE13Cu;
    SET_GPR_U32(ctx, 31, 0x4EE144u);
    ctx->pc = 0x4EE140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE13Cu;
    // 0x4ee140: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x4EE13Cu, 0x4EE144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE144u;
label_4ee144:
    // 0x4ee144: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x4ee144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4ee148: 0x22fc2  srl         $a1, $v0, 31
    ctx->pc = 0x4ee148u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_4ee14c:
    // 0x4ee14c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ee14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ee150: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x4ee150u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee154: 0x3e00008  jr          $ra
    ctx->pc = 0x4EE154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EE158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE154u;
        // 0x4ee158: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EE154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EE15Cu;
    // 0x4ee15c: 0x0  nop
    ctx->pc = 0x4ee15cu;
    // NOP
}
