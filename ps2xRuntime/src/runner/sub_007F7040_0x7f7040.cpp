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

// Function: sub_007F7040
// Address: 0x7f7040 - 0x7f70a0
void sub_007F7040_0x7f7040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F7040_0x7f7040");
#endif

    switch (ctx->pc) {
        case 0x7f7054u: goto label_7f7054;
        case 0x7f7078u: goto label_7f7078;
        default: break;
    }

    ctx->pc = 0x7f7040u;

    // 0x7f7040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f7040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f7044: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f7044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f7048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f704c: 0xc1fd4b8  jal         func_7F52E0
    ctx->pc = 0x7F704Cu;
    SET_GPR_U32(ctx, 31, 0x7F7054u);
    ctx->pc = 0x7F7050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F704Cu;
    // 0x7f7050: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52E0u, 0x7F704Cu, 0x7F7054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7054u;
label_7f7054:
    // 0x7f7054: 0x844b0004  lh          $t3, 0x4($v0)
    ctx->pc = 0x7f7054u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7f7058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f7058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f705c: 0x84450010  lh          $a1, 0x10($v0)
    ctx->pc = 0x7f705cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7f7060: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7f7060u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7064: 0x90460014  lbu         $a2, 0x14($v0)
    ctx->pc = 0x7f7064u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x7f7068: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7f7068u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f706c: 0x90470015  lbu         $a3, 0x15($v0)
    ctx->pc = 0x7f706cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
    // 0x7f7070: 0xc2077bc  jal         func_81DEF0
    ctx->pc = 0x7F7070u;
    SET_GPR_U32(ctx, 31, 0x7F7078u);
    ctx->pc = 0x7F7074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7070u;
    // 0x7f7074: 0x844a0006  lh          $t2, 0x6($v0) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DEF0u, 0x7F7070u, 0x7F7078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7078u;
label_7f7078:
    // 0x7f7078: 0xde030050  ld          $v1, 0x50($s0)
    ctx->pc = 0x7f7078u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x7f707c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f707cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f7080: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x7f7080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x7f7084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7088: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7f7088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7f708c: 0xfe030050  sd          $v1, 0x50($s0)
    ctx->pc = 0x7f708cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 3));
    // 0x7f7090: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f7090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7094: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7094u;
        // 0x7f7098: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F709Cu;
    // 0x7f709c: 0x0  nop
    ctx->pc = 0x7f709cu;
    // NOP
}
