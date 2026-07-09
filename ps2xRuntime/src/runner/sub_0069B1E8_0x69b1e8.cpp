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

// Function: sub_0069B1E8
// Address: 0x69b1e8 - 0x69b250
void sub_0069B1E8_0x69b1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069B1E8_0x69b1e8");
#endif

    switch (ctx->pc) {
        case 0x69b228u: goto label_69b228;
        case 0x69b238u: goto label_69b238;
        default: break;
    }

    ctx->pc = 0x69b1e8u;

    // 0x69b1e8: 0x27bdfd10  addiu       $sp, $sp, -0x2F0
    ctx->pc = 0x69b1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966544));
    // 0x69b1ec: 0x9783b24c  lhu         $v1, -0x4DB4($gp)
    ctx->pc = 0x69b1ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294947404)));
    // 0x69b1f0: 0x7fb102d0  sq          $s1, 0x2D0($sp)
    ctx->pc = 0x69b1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 17));
    // 0x69b1f4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x69b1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x69b1f8: 0x7fb002e0  sq          $s0, 0x2E0($sp)
    ctx->pc = 0x69b1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 16));
    // 0x69b1fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x69b1fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b200: 0xffbf02c0  sd          $ra, 0x2C0($sp)
    ctx->pc = 0x69b200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 704), GPR_U64(ctx, 31));
    // 0x69b204: 0x2442bb08  addiu       $v0, $v0, -0x44F8
    ctx->pc = 0x69b204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949640));
    // 0x69b208: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69b208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b20c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69b20cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69b210: 0x24a5f638  addiu       $a1, $a1, -0x9C8
    ctx->pc = 0x69b210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964792));
    // 0x69b214: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x69b214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b218: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x69b218u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86BB0Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86BB0Cu, _value); } while (0);
    // 0x69b21c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69b21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b220: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69B220u;
    SET_GPR_U32(ctx, 31, 0x69B228u);
    ctx->pc = 0x69B224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B220u;
    // 0x69b224: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69B220u, 0x69B228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B228u;
label_69b228:
    // 0x69b228: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69b228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b22c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x69b22cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b230: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x69B230u;
    SET_GPR_U32(ctx, 31, 0x69B238u);
    ctx->pc = 0x69B234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B230u;
    // 0x69b234: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x69B230u, 0x69B238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B238u;
label_69b238:
    // 0x69b238: 0x7bb002e0  lq          $s0, 0x2E0($sp)
    ctx->pc = 0x69b238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x69b23c: 0x7bb102d0  lq          $s1, 0x2D0($sp)
    ctx->pc = 0x69b23cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x69b240: 0xdfbf02c0  ld          $ra, 0x2C0($sp)
    ctx->pc = 0x69b240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x69b244: 0x3e00008  jr          $ra
    ctx->pc = 0x69B244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B244u;
        // 0x69b248: 0x27bd02f0  addiu       $sp, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B24Cu;
    // 0x69b24c: 0x0  nop
    ctx->pc = 0x69b24cu;
    // NOP
}
