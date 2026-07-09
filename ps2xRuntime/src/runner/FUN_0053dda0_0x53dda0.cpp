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

// Function: FUN_0053dda0
// Address: 0x53dda0 - 0x53de28
void FUN_0053dda0_0x53dda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053dda0_0x53dda0");
#endif

    switch (ctx->pc) {
        case 0x53ddd8u: goto label_53ddd8;
        case 0x53dde8u: goto label_53dde8;
        case 0x53ddfcu: goto label_53ddfc;
        case 0x53de18u: goto label_53de18;
        default: break;
    }

    ctx->pc = 0x53dda0u;

    // 0x53dda0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x53dda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x53dda4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x53dda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x53dda8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53dda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53ddac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53ddacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ddb0: 0x92020bf8  lbu         $v0, 0xBF8($s0)
    ctx->pc = 0x53ddb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3064)));
    // 0x53ddb4: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x53DDB4u;
    {
        const bool branch_taken_0x53ddb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53ddb4) {
            ctx->pc = 0x53DDB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53DDB4u;
            // 0x53ddb8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53DE1Cu;
            goto label_53de1c;
        }
    }
    ctx->pc = 0x53DDBCu;
    // 0x53ddbc: 0x96020bf4  lhu         $v0, 0xBF4($s0)
    ctx->pc = 0x53ddbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 3060)));
    // 0x53ddc0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x53ddc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x53ddc4: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x53ddc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x53ddc8: 0x1c600013  bgtz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x53DDC8u;
    {
        const bool branch_taken_0x53ddc8 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x53DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DDC8u;
        // 0x53ddcc: 0xa6020bf4  sh          $v0, 0xBF4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 3060), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ddc8) {
            ctx->pc = 0x53DE18u;
            goto label_53de18;
        }
    }
    ctx->pc = 0x53DDD0u;
    // 0x53ddd0: 0xc181836  jal         func_6060D8
    ctx->pc = 0x53DDD0u;
    SET_GPR_U32(ctx, 31, 0x53DDD8u);
    ctx->pc = 0x53DDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DDD0u;
    // 0x53ddd4: 0xa6000bf4  sh          $zero, 0xBF4($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 3060), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060D8u, 0x53DDD0u, 0x53DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DDD8u;
label_53ddd8:
    // 0x53ddd8: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x53DDD8u;
    {
        const bool branch_taken_0x53ddd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53ddd8) {
            ctx->pc = 0x53DDDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53DDD8u;
            // 0x53dddc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53DE1Cu;
            goto label_53de1c;
        }
    }
    ctx->pc = 0x53DDE0u;
    // 0x53dde0: 0xc181852  jal         func_606148
    ctx->pc = 0x53DDE0u;
    SET_GPR_U32(ctx, 31, 0x53DDE8u);
    ctx->pc = 0x53DDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DDE0u;
    // 0x53dde4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606148u, 0x53DDE0u, 0x53DDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DDE8u;
label_53dde8:
    // 0x53dde8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53dde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ddec: 0x26050bfc  addiu       $a1, $s0, 0xBFC
    ctx->pc = 0x53ddecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    // 0x53ddf0: 0x26060bf8  addiu       $a2, $s0, 0xBF8
    ctx->pc = 0x53ddf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3064));
    // 0x53ddf4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x53DDF4u;
    SET_GPR_U32(ctx, 31, 0x53DDFCu);
    ctx->pc = 0x53DDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DDF4u;
    // 0x53ddf8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x53DDF4u, 0x53DDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DDFCu;
label_53ddfc:
    // 0x53ddfc: 0x92030bfc  lbu         $v1, 0xBFC($s0)
    ctx->pc = 0x53ddfcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3068)));
    // 0x53de00: 0x92020bf8  lbu         $v0, 0xBF8($s0)
    ctx->pc = 0x53de00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3064)));
    // 0x53de04: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53DE04u;
    {
        const bool branch_taken_0x53de04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x53de04) {
            ctx->pc = 0x53DE08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53DE04u;
            // 0x53de08: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53DE1Cu;
            goto label_53de1c;
        }
    }
    ctx->pc = 0x53DE0Cu;
    // 0x53de0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53de0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53de10: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x53DE10u;
    SET_GPR_U32(ctx, 31, 0x53DE18u);
    ctx->pc = 0x53DE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DE10u;
    // 0x53de14: 0x90850bfc  lbu         $a1, 0xBFC($a0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3068)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x53DE10u, 0x53DE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DE18u;
label_53de18:
    // 0x53de18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x53de18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_53de1c:
    // 0x53de1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53de1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53de20: 0x3e00008  jr          $ra
    ctx->pc = 0x53DE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53DE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DE20u;
        // 0x53de24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53DE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53DE28u;
}
