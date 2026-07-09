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

// Function: sub_006C9408
// Address: 0x6c9408 - 0x6c94a0
void sub_006C9408_0x6c9408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9408_0x6c9408");
#endif

    switch (ctx->pc) {
        case 0x6c9458u: goto label_6c9458;
        case 0x6c9468u: goto label_6c9468;
        case 0x6c948cu: goto label_6c948c;
        default: break;
    }

    ctx->pc = 0x6c9408u;

    // 0x6c9408: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c9408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c940c: 0x8f82bc94  lw          $v0, -0x436C($gp)
    ctx->pc = 0x6c940cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
    // 0x6c9410: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x6c9410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x6c9414: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6c9414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6c9418: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x6c9418u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c941c: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6C941Cu;
    {
        const bool branch_taken_0x6c941c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C941Cu;
        // 0x6c9420: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c941c) {
            ctx->pc = 0x6C948Cu;
            goto label_6c948c;
        }
    }
    ctx->pc = 0x6C9424u;
    // 0x6c9424: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x6c9424u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c9428: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c9428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c942c: 0x2442cb28  addiu       $v0, $v0, -0x34D8
    ctx->pc = 0x6c942cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953768));
    // 0x6c9430: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c9430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c9434: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x6c9434u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86CB2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CB2Cu, _value); } while (0);
    // 0x6c9438: 0x24a576f8  addiu       $a1, $a1, 0x76F8
    ctx->pc = 0x6c9438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30456));
    // 0x6c943c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6c943cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c9440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9444: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6c9444u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6c9448: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x6c9448u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6c944c: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x6c944cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x6c9450: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C9450u;
    SET_GPR_U32(ctx, 31, 0x6C9458u);
    ctx->pc = 0x6C9454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9450u;
    // 0x6c9454: 0x27aa0010  addiu       $t2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C9450u, 0x6C9458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9458u;
label_6c9458:
    // 0x6c9458: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x6c9458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6c945c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c945cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9460: 0xc085766  jal         func_215D98
    ctx->pc = 0x6C9460u;
    SET_GPR_U32(ctx, 31, 0x6C9468u);
    ctx->pc = 0x6C9464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9460u;
    // 0x6c9464: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215D98u, 0x6C9460u, 0x6C9468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9468u;
label_6c9468:
    // 0x6c9468: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6c9468u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c946c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c946cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9470: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C9470u;
    {
        const bool branch_taken_0x6c9470 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C9474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9470u;
        // 0x6c9474: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9470) {
            ctx->pc = 0x6C9490u;
            goto label_6c9490;
        }
    }
    ctx->pc = 0x6C9478u;
    // 0x6c9478: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x6c9478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6c947c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6c947cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c9480: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x6c9480u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6c9484: 0xc0a5b7c  jal         func_296DF0
    ctx->pc = 0x6C9484u;
    SET_GPR_U32(ctx, 31, 0x6C948Cu);
    ctx->pc = 0x6C9488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9484u;
    // 0x6c9488: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296DF0u, 0x6C9484u, 0x6C948Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C948Cu;
label_6c948c:
    // 0x6c948c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6c948cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_6c9490:
    // 0x6c9490: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6c9490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c9494: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9494u;
        // 0x6c9498: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C949Cu;
    // 0x6c949c: 0x0  nop
    ctx->pc = 0x6c949cu;
    // NOP
}
